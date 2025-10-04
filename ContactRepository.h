#pragma once

#include <string>
#include <vector>
#include <optional>
#include <unordered_map>

struct Contact
{
	std::string name;
	std::string phoneNumber;
};

class ContactRepository
{
public:
	ContactRepository() = default;

	void add(const Contact& c);
	bool remove(const std::string& name);
	bool update(const std::string& name, const std::string& newPhone);
	std::vector<Contact> search(const std::string& name) const;
	const std::vector<Contact>& list() const;

private:
	std::vector<Contact> contacts;
	std::unordered_map<std::string, size_t> nameToIndex; // 名前からインデックスへのマップ

};

