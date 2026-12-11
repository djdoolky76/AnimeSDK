#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_MFACODES_GET_AUTHENTICATIONVALUE_OFFSET UNITYSDK_OFFSET(0xD7D1350)
#define AMAZON_S3_MODEL_MFACODES_GET_FORMATTEDMFACODES_OFFSET UNITYSDK_OFFSET(0xD7D12D0)
#define AMAZON_S3_MODEL_MFACODES_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xD7D1330)
#define AMAZON_S3_MODEL_MFACODES_SET_AUTHENTICATIONVALUE_OFFSET UNITYSDK_OFFSET(0xD7D1340)
#define AMAZON_S3_MODEL_MFACODES_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xD7D1320)
#define AMAZON_S3_MODEL_MFACODES__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1360)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MfaCodes_TypeDefinitionIndex = 53850;

	class MfaCodes : public ::System::Object
	{
	public:
		::System::String* _AuthenticationValue_k__BackingField; // 0x10
		::System::String* _SerialNumber_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES__CTOR_OFFSET))(this);
		}

		::System::String* get_FormattedMfaCodes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES_GET_FORMATTEDMFACODES_OFFSET))(this);
		}

		::System::Void set_SerialNumber(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES_SET_SERIALNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SerialNumber()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::Void set_AuthenticationValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES_SET_AUTHENTICATIONVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AuthenticationValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_MFACODES_GET_AUTHENTICATIONVALUE_OFFSET))(this);
		}
	};
}
