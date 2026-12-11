#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebExceptionInternalStatus.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"
#include "unitysdk/System/InvalidOperationException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_NET_WEBEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x149F0EB0)
#define SYSTEM_NET_WEBEXCEPTION_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x149F0ED0)
#define SYSTEM_NET_WEBEXCEPTION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x149F07A0)
#define SYSTEM_NET_WEBEXCEPTION_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x149F0980)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149F0890)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149F09B0)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x149F0B80)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x149F0820)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x149F0A80)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0x149F0C10)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_7_OFFSET UNITYSDK_OFFSET(0x149F0D80)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_8_OFFSET UNITYSDK_OFFSET(0x149F0CC0)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_9_OFFSET UNITYSDK_OFFSET(0x149F0E50)
#define SYSTEM_NET_WEBEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x149F07B0)

namespace System::Net
{
	inline static constexpr unsigned int WebException_TypeDefinitionIndex = 49825;

	class WebException : public ::System::InvalidOperationException
	{
	public:
		::System::Net::WebResponse* m_Response; // 0x90
		::System::Net::WebExceptionInternalStatus m_InternalStatus; // 0x98
		::System::Net::WebExceptionStatus m_Status; // 0x9C

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::String* AB86B43DFE29D347, ::System::Exception* BA89C783CA024668, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Net::WebResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*, ::System::Net::WebExceptionStatus, ::System::Net::WebResponse*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, AB86B43DFE29D347, BA89C783CA024668, B2712A33F3B58580, A936280392CF0003);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Net::WebResponse* A936280392CF0003, ::System::Net::WebExceptionInternalStatus FC365B39EBD6F0E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Net::WebExceptionStatus, ::System::Net::WebResponse*, ::System::Net::WebExceptionInternalStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, B2712A33F3B58580, A936280392CF0003, FC365B39EBD6F0E7);
		}

		::System::Void _ctor_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_3_OFFSET))(this);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_5(::System::String* E4F2DCCA5EBA2BCF, ::System::String* AB86B43DFE29D347, ::System::Exception* BA89C783CA024668, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Net::WebResponse* A936280392CF0003, ::System::Net::WebExceptionInternalStatus FC365B39EBD6F0E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*, ::System::Net::WebExceptionStatus, ::System::Net::WebResponse*, ::System::Net::WebExceptionInternalStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_5_OFFSET))(this, E4F2DCCA5EBA2BCF, AB86B43DFE29D347, BA89C783CA024668, B2712A33F3B58580, A936280392CF0003, FC365B39EBD6F0E7);
		}

		::System::Void _ctor_6(::System::String* E4F2DCCA5EBA2BCF, ::System::Net::WebExceptionStatus B2712A33F3B58580)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::WebExceptionStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_6_OFFSET))(this, E4F2DCCA5EBA2BCF, B2712A33F3B58580);
		}

		::System::Void _ctor_7(::System::String* E4F2DCCA5EBA2BCF, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Net::WebExceptionInternalStatus FC365B39EBD6F0E7, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::WebExceptionStatus, ::System::Net::WebExceptionInternalStatus, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_7_OFFSET))(this, E4F2DCCA5EBA2BCF, B2712A33F3B58580, FC365B39EBD6F0E7, BA89C783CA024668);
		}

		::System::Void _ctor_8(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Net::WebResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Net::WebExceptionStatus, ::System::Net::WebResponse*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_8_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, B2712A33F3B58580, A936280392CF0003);
		}

		::System::Void _ctor_9(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION__CTOR_9_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Net::WebExceptionStatus get_Status()
		{
			return ((::System::Net::WebExceptionStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION_GET_STATUS_OFFSET))(this);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Net::WebResponse* get_Response()
		{
			return ((::System::Net::WebResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBEXCEPTION_GET_RESPONSE_OFFSET))(this);
		}
	};
}
