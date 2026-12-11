#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_API_OFFSET UNITYSDK_OFFSET(0xD582260)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_CLIENTID_OFFSET UNITYSDK_OFFSET(0xD582220)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD582600)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD5825F0)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD582270)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD582620)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_USERAGENT_OFFSET UNITYSDK_OFFSET(0xD582240)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD582210)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_API_OFFSET UNITYSDK_OFFSET(0xD582230)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_CLIENTID_OFFSET UNITYSDK_OFFSET(0xD582280)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD5821F0)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD5821E0)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD582290)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD582610)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_USERAGENT_OFFSET UNITYSDK_OFFSET(0xD582200)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD582250)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5823A0)
#define AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL__CTOR_OFFSET UNITYSDK_OFFSET(0xD5822A0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int MonitoringAPICall_TypeDefinitionIndex = 40942;

	class MonitoringAPICall : public ::System::Object
	{
	public:
		::System::String* _UserAgent_k__BackingField; // 0x10
		::System::String* _ClientId_k__BackingField; // 0x18
		::System::String* _Api_k__BackingField; // 0x20
		::System::String* _Region_k__BackingField; // 0x28
		::System::String* _Type_k__BackingField; // 0x30
		::System::String* _Service_k__BackingField; // 0x38
		::System::Int32 _Version_k__BackingField; // 0x40
		::System::Byte _padding0[0x4];
		::System::Int64 _Timestamp_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL__CTOR_1_OFFSET))(this, FFE2F5472A24538E);
		}

		::System::Void set_Service(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_SERVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserAgent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_USERAGENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_VERSION_OFFSET))(this);
		}

		::System::String* get_ClientId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_CLIENTID_OFFSET))(this);
		}

		::System::Void set_Api(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_API_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_UserAgent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_USERAGENT_OFFSET))(this);
		}

		::System::Void set_Version(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Api()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_API_OFFSET))(this);
		}

		::System::Int64 get_Timestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void set_ClientId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_CLIENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Timestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Service()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_SERVICE_OFFSET))(this);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MONITORINGAPICALL_GET_TYPE_OFFSET))(this);
		}
	};
}
