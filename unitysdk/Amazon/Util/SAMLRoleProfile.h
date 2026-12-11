#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/ProfileSettingsBase.h"

namespace Amazon::Runtime { class SAMLImmutableCredentials; }
namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace Amazon::Util { class SAMLEndpointSettings; }
namespace System { class Object; }
namespace System { class String; }

#define AMAZON_UTIL_SAMLROLEPROFILE_CANCREATEFROM_1_OFFSET UNITYSDK_OFFSET(0xD620990)
#define AMAZON_UTIL_SAMLROLEPROFILE_CANCREATEFROM_OFFSET UNITYSDK_OFFSET(0xD621D70)
#define AMAZON_UTIL_SAMLROLEPROFILE_GETCURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xD621BE0)
#define AMAZON_UTIL_SAMLROLEPROFILE_GET_ENDPOINTSETTINGS_OFFSET UNITYSDK_OFFSET(0xD622070)
#define AMAZON_UTIL_SAMLROLEPROFILE_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD622080)
#define AMAZON_UTIL_SAMLROLEPROFILE_GET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD621EA0)
#define AMAZON_UTIL_SAMLROLEPROFILE_GET_USEDEFAULTUSERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD621160)
#define AMAZON_UTIL_SAMLROLEPROFILE_GET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD6206A0)
#define AMAZON_UTIL_SAMLROLEPROFILE_LOADACTIVESESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD620BC0)
#define AMAZON_UTIL_SAMLROLEPROFILE_LOADFROM_1_OFFSET UNITYSDK_OFFSET(0xD622090)
#define AMAZON_UTIL_SAMLROLEPROFILE_LOADFROM_OFFSET UNITYSDK_OFFSET(0xD6206B0)
#define AMAZON_UTIL_SAMLROLEPROFILE_PERSISTACTIVESESSIONCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6218D0)
#define AMAZON_UTIL_SAMLROLEPROFILE_PERSISTSESSION_OFFSET UNITYSDK_OFFSET(0xD621180)
#define AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_1_OFFSET UNITYSDK_OFFSET(0xD621E00)
#define AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_2_OFFSET UNITYSDK_OFFSET(0xD621E50)
#define AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_OFFSET UNITYSDK_OFFSET(0xD621310)
#define AMAZON_UTIL_SAMLROLEPROFILE_SET_ENDPOINTSETTINGS_OFFSET UNITYSDK_OFFSET(0xD621140)
#define AMAZON_UTIL_SAMLROLEPROFILE_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD621150)
#define AMAZON_UTIL_SAMLROLEPROFILE_SET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD621EB0)
#define AMAZON_UTIL_SAMLROLEPROFILE_SET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD622060)
#define AMAZON_UTIL_SAMLROLEPROFILE_UPDATEPROFILESESSIONDATA_OFFSET UNITYSDK_OFFSET(0xD621290)
#define AMAZON_UTIL_SAMLROLEPROFILE_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0xD620A20)
#define AMAZON_UTIL_SAMLROLEPROFILE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD6212F0)
#define AMAZON_UTIL_SAMLROLEPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD620DB0)

namespace Amazon::Util
{
	inline static constexpr unsigned int SAMLRoleProfile_TypeDefinitionIndex = 41438;

	class SAMLRoleProfile : public ::Amazon::Util::ProfileSettingsBase
	{
	public:
		::System::String* _RoleArn_k__BackingField; // 0x20
		::Amazon::Util::SAMLEndpointSettings* _EndpointSettings_k__BackingField; // 0x28
		::System::Object* _synclock; // 0x30
		::System::String* _UserIdentity_k__BackingField; // 0x38
		::System::String* _Region_k__BackingField; // 0x40
		::Amazon::Runtime::SAMLImmutableCredentials* _session; // 0x48

		::System::Void _ctor(::System::String* EB1CAD22A29DFFD8, ::Amazon::Util::SAMLEndpointSettings* B4112F9F481C86F7, ::System::String* ACDAA2B735D2FFE1, ::System::String* AFBE84ACBEE953C4, ::Amazon::Runtime::SAMLImmutableCredentials* BD3A133EA4F848EC, ::System::String* A222199C001ABD4D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Util::SAMLEndpointSettings*, ::System::String*, ::System::String*, ::Amazon::Runtime::SAMLImmutableCredentials*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE__CTOR_OFFSET))(this, EB1CAD22A29DFFD8, B4112F9F481C86F7, ACDAA2B735D2FFE1, AFBE84ACBEE953C4, BD3A133EA4F848EC, A222199C001ABD4D);
		}

		::System::String* get_UserIdentity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GET_USERIDENTITY_OFFSET))(this);
		}

		static ::Amazon::Util::SAMLRoleProfile* LoadFrom(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::Amazon::Util::SAMLRoleProfile*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_LOADFROM_OFFSET))(BFE7789D20661712);
		}

		static ::Amazon::Runtime::SAMLImmutableCredentials* LoadActiveSessionCredentials(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Runtime::SAMLImmutableCredentials*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_LOADACTIVESESSIONCREDENTIALS_OFFSET))(EB1CAD22A29DFFD8);
		}

		::System::Void set_EndpointSettings(::Amazon::Util::SAMLEndpointSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::SAMLEndpointSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_SET_ENDPOINTSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseDefaultUserIdentity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GET_USEDEFAULTUSERIDENTITY_OFFSET))(this);
		}

		::System::Void PersistSession(::Amazon::Runtime::SAMLImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SAMLImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_PERSISTSESSION_OFFSET))(this, FA6700F80303945A);
		}

		static ::System::Void Validate(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_VALIDATE_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::String* Persist(::System::String* EB1CAD22A29DFFD8, ::System::String* B5D3D4BE863FE76F, ::System::String* ACDAA2B735D2FFE1, ::System::String* AFBE84ACBEE953C4, ::System::String* A7B911D1F624B5C7, ::System::String* A222199C001ABD4D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_OFFSET))(EB1CAD22A29DFFD8, B5D3D4BE863FE76F, ACDAA2B735D2FFE1, AFBE84ACBEE953C4, A7B911D1F624B5C7, A222199C001ABD4D);
		}

		::Amazon::Runtime::SAMLImmutableCredentials* GetCurrentSession()
		{
			return ((::Amazon::Runtime::SAMLImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GETCURRENTSESSION_OFFSET))(this);
		}

		static ::System::Boolean CanCreateFrom(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_CANCREATEFROM_OFFSET))(EB1CAD22A29DFFD8);
		}

		static ::System::Boolean CanCreateFrom_1(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_CANCREATEFROM_1_OFFSET))(BFE7789D20661712);
		}

		::System::String* Persist_1(::System::String* A7B911D1F624B5C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_1_OFFSET))(this, A7B911D1F624B5C7);
		}

		static ::System::Void Validate_1(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_VALIDATE_1_OFFSET))(BFE7789D20661712);
		}

		static ::System::Void PersistActiveSessionCredentials(::System::String* EB1CAD22A29DFFD8, ::System::String* A7B911D1F624B5C7)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_PERSISTACTIVESESSIONCREDENTIALS_OFFSET))(EB1CAD22A29DFFD8, A7B911D1F624B5C7);
		}

		::System::String* Persist_2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_PERSIST_2_OFFSET))(this);
		}

		::System::String* get_RoleArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GET_ROLEARN_OFFSET))(this);
		}

		::System::Void set_RoleArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_SET_ROLEARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateProfileSessionData(::Amazon::Runtime::SAMLImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SAMLImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_UPDATEPROFILESESSIONDATA_OFFSET))(this, FA6700F80303945A);
		}

		::System::Void set_UserIdentity(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_SET_USERIDENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Util::SAMLEndpointSettings* get_EndpointSettings()
		{
			return ((::Amazon::Util::SAMLEndpointSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GET_ENDPOINTSETTINGS_OFFSET))(this);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_GET_REGION_OFFSET))(this);
		}

		static ::Amazon::Util::SAMLRoleProfile* LoadFrom_1(::System::String* EB1CAD22A29DFFD8)
		{
			return ((::Amazon::Util::SAMLRoleProfile*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLROLEPROFILE_LOADFROM_1_OFFSET))(EB1CAD22A29DFFD8);
		}
	};
}
