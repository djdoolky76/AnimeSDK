#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace Amazon::Util { class ProfileSettingsBase; }
namespace Amazon::Util { class SAMLEndpointSettings; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_UTIL_PROFILEMANAGER_COPYPROFILESETTINGS_1_OFFSET UNITYSDK_OFFSET(0xD5987C0)
#define AMAZON_UTIL_PROFILEMANAGER_COPYPROFILESETTINGS_OFFSET UNITYSDK_OFFSET(0xD598580)
#define AMAZON_UTIL_PROFILEMANAGER_GETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5994C0)
#define AMAZON_UTIL_PROFILEMANAGER_GETPROFILE_OFFSET UNITYSDK_OFFSET(0xD599BD0)
#define AMAZON_UTIL_PROFILEMANAGER_GETSAMLENDPOINT_OFFSET UNITYSDK_OFFSET(0xD599920)
#define AMAZON_UTIL_PROFILEMANAGER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD599070)
#define AMAZON_UTIL_PROFILEMANAGER_ISPROFILEKNOWN_OFFSET UNITYSDK_OFFSET(0xD599020)
#define AMAZON_UTIL_PROFILEMANAGER_LISTPROFILENAMES_OFFSET UNITYSDK_OFFSET(0xD599CD0)
#define AMAZON_UTIL_PROFILEMANAGER_LISTPROFILES_OFFSET UNITYSDK_OFFSET(0xD599F00)
#define AMAZON_UTIL_PROFILEMANAGER_READPROFILESETTINGS_1_OFFSET UNITYSDK_OFFSET(0xD598F00)
#define AMAZON_UTIL_PROFILEMANAGER_READPROFILESETTINGS_OFFSET UNITYSDK_OFFSET(0xD598620)
#define AMAZON_UTIL_PROFILEMANAGER_READSETTINGS_OFFSET UNITYSDK_OFFSET(0xD599850)
#define AMAZON_UTIL_PROFILEMANAGER_REGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD599080)
#define AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLENDPOINT_OFFSET UNITYSDK_OFFSET(0xD598FA0)
#define AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLROLEPROFILE_1_OFFSET UNITYSDK_OFFSET(0xD599900)
#define AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLROLEPROFILE_OFFSET UNITYSDK_OFFSET(0xD599040)
#define AMAZON_UTIL_PROFILEMANAGER_TRYGETAWSCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD59A5E0)
#define AMAZON_UTIL_PROFILEMANAGER_TRYGETSAMLENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5999C0)
#define AMAZON_UTIL_PROFILEMANAGER_UNREGISTERPROFILE_OFFSET UNITYSDK_OFFSET(0xD599570)

namespace Amazon::Util
{
	inline static constexpr unsigned int ProfileManager_TypeDefinitionIndex = 41045;

	class ProfileManager : public ::System::Object
	{
	public:
		// static const ::System::String* AWSCredentialsProfileType; // 0x0
		// static const ::System::String* SAMLRoleProfileType; // 0x0

		static ::System::String* CopyProfileSettings(::System::String* BDB9546B303F8261, ::System::String* AFC128B50EE2BA14)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_COPYPROFILESETTINGS_OFFSET))(BDB9546B303F8261, AFC128B50EE2BA14);
		}

		static ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* ReadProfileSettings(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_READPROFILESETTINGS_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::String* RegisterSAMLEndpoint(::System::String* BFFF45BD8373D44D, ::System::Uri* B3EE13D8C702BF8F, ::System::String* A26DEFB2A7392763)
		{
			return ((::System::String*(*)(::System::String*, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLENDPOINT_OFFSET))(BFFF45BD8373D44D, B3EE13D8C702BF8F, A26DEFB2A7392763);
		}

		static ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* ReadProfileSettings_1(::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_READPROFILESETTINGS_1_OFFSET))(A2EE92131F221271, EB1CAD22A29DFFD8);
		}

		static ::System::String* CopyProfileSettings_1(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* FF234AD3F764F6AB, ::System::String* AFC128B50EE2BA14)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_COPYPROFILESETTINGS_1_OFFSET))(FF234AD3F764F6AB, AFC128B50EE2BA14);
		}

		static ::System::Boolean IsProfileKnown(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_ISPROFILEKNOWN_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::Void RegisterSAMLRoleProfile(::System::String* EB1CAD22A29DFFD8, ::System::String* BFFF45BD8373D44D, ::System::String* ACDAA2B735D2FFE1, ::System::String* AFBE84ACBEE953C4, ::System::String* BB3A297433594B5E)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLROLEPROFILE_OFFSET))(EB1CAD22A29DFFD8, BFFF45BD8373D44D, ACDAA2B735D2FFE1, AFBE84ACBEE953C4, BB3A297433594B5E);
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_GET_ISAVAILABLE_OFFSET))();
		}

		static ::System::Void RegisterProfile(::System::String* EB1CAD22A29DFFD8, ::System::String* A4EEA862EEE1F370, ::System::String* AABAB822ECFCFD66)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_REGISTERPROFILE_OFFSET))(EB1CAD22A29DFFD8, A4EEA862EEE1F370, AABAB822ECFCFD66);
		}

		static ::Amazon::Runtime::AWSCredentials* GetAWSCredentials(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_GETAWSCREDENTIALS_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::Void UnregisterProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_UNREGISTERPROFILE_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* ReadSettings(::Amazon::Runtime::Internal::Settings::SettingsCollection* A2EE92131F221271, ::System::String* E92CC19973B76F4E)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_READSETTINGS_OFFSET))(A2EE92131F221271, E92CC19973B76F4E);
		}

		static ::System::Void RegisterSAMLRoleProfile_1(::System::String* EB1CAD22A29DFFD8, ::System::String* BFFF45BD8373D44D, ::System::String* ACDAA2B735D2FFE1, ::System::String* AFBE84ACBEE953C4)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_REGISTERSAMLROLEPROFILE_1_OFFSET))(EB1CAD22A29DFFD8, BFFF45BD8373D44D, ACDAA2B735D2FFE1, AFBE84ACBEE953C4);
		}

		static ::Amazon::Util::SAMLEndpointSettings* GetSAMLEndpoint(::System::String* BFFF45BD8373D44D)
		{
			return ((::Amazon::Util::SAMLEndpointSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_GETSAMLENDPOINT_OFFSET))(BFFF45BD8373D44D);
		}

		static ::Amazon::Util::ProfileSettingsBase* GetProfile(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Util::ProfileSettingsBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_GETPROFILE_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::Boolean TryGetSAMLEndpoint(::System::String* BFFF45BD8373D44D, ::Amazon::Util::SAMLEndpointSettings*& B4112F9F481C86F7)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Util::SAMLEndpointSettings*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_TRYGETSAMLENDPOINT_OFFSET))(BFFF45BD8373D44D, B4112F9F481C86F7);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* ListProfileNames()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_LISTPROFILENAMES_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::Amazon::Util::ProfileSettingsBase*>* ListProfiles()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::ProfileSettingsBase*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_LISTPROFILES_OFFSET))();
		}

		static ::System::Boolean TryGetAWSCredentials(::System::String* EB1CAD22A29DFFD8, ::Amazon::Runtime::AWSCredentials*& FA6700F80303945A)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::AWSCredentials*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_PROFILEMANAGER_TRYGETAWSCREDENTIALS_OFFSET))(EB1CAD22A29DFFD8, FA6700F80303945A);
		}
	};
}
