#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/ProfileSettingsBase.h"

namespace Amazon::Runtime { class BasicAWSCredentials; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }

#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_CANCREATEFROM_1_OFFSET UNITYSDK_OFFSET(0xD59A5A0)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_CANCREATEFROM_OFFSET UNITYSDK_OFFSET(0xD59A950)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD59ACF0)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_LOADFROM_1_OFFSET UNITYSDK_OFFSET(0xD59AD00)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_LOADFROM_OFFSET UNITYSDK_OFFSET(0xD59A5C0)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_PERSIST_1_OFFSET UNITYSDK_OFFSET(0xD599090)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_PERSIST_OFFSET UNITYSDK_OFFSET(0xD59AC70)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD59B010)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0xD59AB50)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD59AFF0)
#define AMAZON_UTIL_AWSCREDENTIALSPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD59AF40)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSCredentialsProfile_TypeDefinitionIndex = 41046;

	class AWSCredentialsProfile : public ::Amazon::Util::ProfileSettingsBase
	{
	public:
		::Amazon::Runtime::BasicAWSCredentials* _Credentials_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* EB1CAD22A29DFFD8, ::System::String* A4EEA862EEE1F370, ::System::String* AABAB822ECFCFD66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE__CTOR_OFFSET))(this, EB1CAD22A29DFFD8, A4EEA862EEE1F370, AABAB822ECFCFD66);
		}

		static ::System::Boolean CanCreateFrom(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_CANCREATEFROM_OFFSET))(BFE7789D20661712);
		}

		static ::System::Boolean CanCreateFrom_1(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_CANCREATEFROM_1_OFFSET))(EB1CAD22A29DFFD8);
		}

		::System::String* Persist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_PERSIST_OFFSET))(this);
		}

		::Amazon::Runtime::BasicAWSCredentials* get_Credentials()
		{
			return ((::Amazon::Runtime::BasicAWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_GET_CREDENTIALS_OFFSET))(this);
		}

		static ::System::String* Persist_1(::System::String* EB1CAD22A29DFFD8, ::System::String* A4EEA862EEE1F370, ::System::String* AABAB822ECFCFD66)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_PERSIST_1_OFFSET))(EB1CAD22A29DFFD8, A4EEA862EEE1F370, AABAB822ECFCFD66);
		}

		static ::Amazon::Util::AWSCredentialsProfile* LoadFrom(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Util::AWSCredentialsProfile*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_LOADFROM_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::Void Validate(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_VALIDATE_OFFSET))(EB1CAD22A29DFFD8);
		}

		::System::Void set_Credentials(::Amazon::Runtime::BasicAWSCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::BasicAWSCredentials*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Validate_1(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_VALIDATE_1_OFFSET))(BFE7789D20661712);
		}

		static ::Amazon::Util::AWSCredentialsProfile* LoadFrom_1(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::Amazon::Util::AWSCredentialsProfile*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSCREDENTIALSPROFILE_LOADFROM_1_OFFSET))(BFE7789D20661712);
		}
	};
}
