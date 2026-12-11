#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_REGIONENDPOINT_ENDPOINT_GET_AUTHREGION_OFFSET UNITYSDK_OFFSET(0xD618060)
#define AMAZON_REGIONENDPOINT_ENDPOINT_GET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0xD6180B0)
#define AMAZON_REGIONENDPOINT_ENDPOINT_GET_DNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD618040)
#define AMAZON_REGIONENDPOINT_ENDPOINT_GET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0xD618020)
#define AMAZON_REGIONENDPOINT_ENDPOINT_GET_SIGNATUREVERSIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD618090)
#define AMAZON_REGIONENDPOINT_ENDPOINT_SET_AUTHREGION_OFFSET UNITYSDK_OFFSET(0xD618070)
#define AMAZON_REGIONENDPOINT_ENDPOINT_SET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0xD6180C0)
#define AMAZON_REGIONENDPOINT_ENDPOINT_SET_DNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD618050)
#define AMAZON_REGIONENDPOINT_ENDPOINT_SET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0xD618030)
#define AMAZON_REGIONENDPOINT_ENDPOINT_SET_SIGNATUREVERSIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD6180A0)
#define AMAZON_REGIONENDPOINT_ENDPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD618080)
#define AMAZON_REGIONENDPOINT_ENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD618000)

namespace Amazon
{
	inline static constexpr unsigned int RegionEndpoint_Endpoint_TypeDefinitionIndex = 41398;

	class RegionEndpoint_Endpoint : public ::System::Object
	{
	public:
		::System::String* _Hostname_k__BackingField; // 0x10
		::System::String* _AuthRegion_k__BackingField; // 0x18
		::System::String* _DnsSuffix_k__BackingField; // 0x20
		::System::String* _SignatureVersionOverride_k__BackingField; // 0x28
		::System::Boolean _Deprecated_k__BackingField; // 0x30

		::System::Void _ctor(::System::String* FB308DF9B5AD13B0, ::System::String* FF926D0F37021625, ::System::String* E8393DA7B564D36F, ::System::String* A4EDF347895AE133, ::System::Boolean E1AB879935AC13FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT__CTOR_OFFSET))(this, FB308DF9B5AD13B0, FF926D0F37021625, E8393DA7B564D36F, A4EDF347895AE133, E1AB879935AC13FA);
		}

		::System::String* get_Hostname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_GET_HOSTNAME_OFFSET))(this);
		}

		::System::Void set_Hostname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_SET_HOSTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_GET_DNSSUFFIX_OFFSET))(this);
		}

		::System::Void set_DnsSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_SET_DNSSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AuthRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_GET_AUTHREGION_OFFSET))(this);
		}

		::System::Void set_AuthRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_SET_AUTHREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_TOSTRING_OFFSET))(this);
		}

		::System::String* get_SignatureVersionOverride()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_GET_SIGNATUREVERSIONOVERRIDE_OFFSET))(this);
		}

		::System::Void set_SignatureVersionOverride(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_SET_SIGNATUREVERSIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Deprecated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_GET_DEPRECATED_OFFSET))(this);
		}

		::System::Void set_Deprecated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_REGIONENDPOINT_ENDPOINT_SET_DEPRECATED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
