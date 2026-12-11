#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/ProfileSettingsBase.h"

namespace Amazon::Runtime::Internal::Settings { class SettingsCollection_ObjectSettings; }
namespace System { class String; }
namespace System { class Uri; }

#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_CANCREATEFROM_1_OFFSET UNITYSDK_OFFSET(0xD5F5510)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_CANCREATEFROM_OFFSET UNITYSDK_OFFSET(0xD5F4800)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD5F5490)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5F5500)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADFROM_1_OFFSET UNITYSDK_OFFSET(0xD5F4C40)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADFROM_OFFSET UNITYSDK_OFFSET(0xD5F4540)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADSETTINGS_OFFSET UNITYSDK_OFFSET(0xD5F4CA0)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_PERSIST_1_OFFSET UNITYSDK_OFFSET(0xD5F5640)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_PERSIST_OFFSET UNITYSDK_OFFSET(0xD5F4E90)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5F5630)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0xD5F55D0)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD5F48C0)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F4C00)
#define AMAZON_UTIL_SAMLENDPOINTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F4BE0)

namespace Amazon::Util
{
	inline static constexpr unsigned int SAMLEndpointSettings_TypeDefinitionIndex = 41294;

	class SAMLEndpointSettings : public ::Amazon::Util::ProfileSettingsBase
	{
	public:
		static ::System::String** StaticGet_DefaultAuthenticationType()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SAMLEndpointSettings_TypeDefinitionIndex)->GetStaticField(0x2B10, 2);
		}
		::System::String* _authenticationType; // 0x20
		::System::Uri* _Endpoint_k__BackingField; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* EF98CE7C1B3EA565, ::System::Uri* B3EE13D8C702BF8F, ::System::String* A26DEFB2A7392763)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS__CTOR_OFFSET))(this, EF98CE7C1B3EA565, B3EE13D8C702BF8F, A26DEFB2A7392763);
		}

		static ::Amazon::Util::SAMLEndpointSettings* LoadFrom(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::Amazon::Util::SAMLEndpointSettings*(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADFROM_OFFSET))(BFE7789D20661712);
		}

		static ::Amazon::Util::SAMLEndpointSettings* LoadFrom_1(::System::String* BFFF45BD8373D44D)
		{
			return ((::Amazon::Util::SAMLEndpointSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADFROM_1_OFFSET))(BFFF45BD8373D44D);
		}

		static ::System::String* Persist(::System::String* EF98CE7C1B3EA565, ::System::Uri* B3EE13D8C702BF8F, ::System::String* A26DEFB2A7392763)
		{
			return ((::System::String*(*)(::System::String*, ::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_PERSIST_OFFSET))(EF98CE7C1B3EA565, B3EE13D8C702BF8F, A26DEFB2A7392763);
		}

		static ::System::Void Validate(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_VALIDATE_OFFSET))(BFE7789D20661712);
		}

		::System::String* get_AuthenticationType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_GET_AUTHENTICATIONTYPE_OFFSET))(this);
		}

		::System::Uri* get_Endpoint()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_GET_ENDPOINT_OFFSET))(this);
		}

		static ::System::Boolean CanCreateFrom(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* BFE7789D20661712)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_CANCREATEFROM_OFFSET))(BFE7789D20661712);
		}

		static ::System::Boolean CanCreateFrom_1(::System::String* BFFF45BD8373D44D)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_CANCREATEFROM_1_OFFSET))(BFFF45BD8373D44D);
		}

		static ::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings* LoadSettings(::System::String* BFFF45BD8373D44D)
		{
			return ((::Amazon::Runtime::Internal::Settings::SettingsCollection_ObjectSettings*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_LOADSETTINGS_OFFSET))(BFFF45BD8373D44D);
		}

		static ::System::Void Validate_1(::System::String* BFFF45BD8373D44D)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_VALIDATE_1_OFFSET))(BFFF45BD8373D44D);
		}

		::System::Void set_Endpoint(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* Persist_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_SAMLENDPOINTSETTINGS_PERSIST_1_OFFSET))(this);
		}
	};
}
