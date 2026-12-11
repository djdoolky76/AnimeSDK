#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System { class String; }

#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_CANCREATEFROM_OFFSET UNITYSDK_OFFSET(0xD5C28B0)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5C2910)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5C2940)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD5C2900)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_WRAPPEDCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5C2950)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_ISPROFILEKNOWN_OFFSET UNITYSDK_OFFSET(0xD5C2480)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5C2960)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_SET_PROFILESLOCATION_OFFSET UNITYSDK_OFFSET(0xD5C2D80)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_VALIDCREDENTIALSEXISTINSHAREDFILE_OFFSET UNITYSDK_OFFSET(0xD5C24C0)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5C2D90)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5C2F20)
#define AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C2970)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StoredProfileAWSCredentials_TypeDefinitionIndex = 41162;

	class StoredProfileAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		::System::String* _ProfilesLocation_k__BackingField; // 0x10
		::Amazon::Runtime::AWSCredentials* _wrappedCredentials; // 0x18
		::System::String* _ProfileName_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* EB1CAD22A29DFFD8, ::System::String* B44E365E2C427143)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_OFFSET))(this, EB1CAD22A29DFFD8, B44E365E2C427143);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS__CTOR_2_OFFSET))(this, EB1CAD22A29DFFD8);
		}

		static ::System::Boolean IsProfileKnown(::System::String* EB1CAD22A29DFFD8, ::System::String* B44E365E2C427143)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_ISPROFILEKNOWN_OFFSET))(EB1CAD22A29DFFD8, B44E365E2C427143);
		}

		static ::System::Boolean CanCreateFrom(::System::String* EB1CAD22A29DFFD8, ::System::String* B44E365E2C427143)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_CANCREATEFROM_OFFSET))(EB1CAD22A29DFFD8, B44E365E2C427143);
		}

		::System::String* get_ProfilesLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_PROFILESLOCATION_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}

		static ::System::Boolean ValidCredentialsExistInSharedFile(::System::String* B44E365E2C427143, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_VALIDCREDENTIALSEXISTINSHAREDFILE_OFFSET))(B44E365E2C427143, EB1CAD22A29DFFD8);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_PROFILENAME_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* get_WrappedCredentials()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_GET_WRAPPEDCREDENTIALS_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProfilesLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STOREDPROFILEAWSCREDENTIALS_SET_PROFILESLOCATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
