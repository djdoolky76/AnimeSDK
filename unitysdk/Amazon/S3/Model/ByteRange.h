#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_BYTERANGE_GET_END_OFFSET UNITYSDK_OFFSET(0xD674750)
#define AMAZON_S3_MODEL_BYTERANGE_GET_FORMATTEDBYTERANGE_OFFSET UNITYSDK_OFFSET(0xD674760)
#define AMAZON_S3_MODEL_BYTERANGE_GET_START_OFFSET UNITYSDK_OFFSET(0xD674840)
#define AMAZON_S3_MODEL_BYTERANGE_SET_END_OFFSET UNITYSDK_OFFSET(0xD674720)
#define AMAZON_S3_MODEL_BYTERANGE_SET_FORMATTEDBYTERANGE_OFFSET UNITYSDK_OFFSET(0xD674820)
#define AMAZON_S3_MODEL_BYTERANGE_SET_START_OFFSET UNITYSDK_OFFSET(0xD674730)
#define AMAZON_S3_MODEL_BYTERANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD674830)
#define AMAZON_S3_MODEL_BYTERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD674740)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ByteRange_TypeDefinitionIndex = 52956;

	class ByteRange : public ::System::Object
	{
	public:
		::System::String* _formattedByteRange; // 0x10
		::System::Int64 _Start_k__BackingField; // 0x18
		::System::Int64 _End_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* A8007FF3236AFEF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE__CTOR_OFFSET))(this, A8007FF3236AFEF5);
		}

		::System::Void _ctor_1(::System::Int64 BE821AEA28752116, ::System::Int64 E45CE7A56D9DD493)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE__CTOR_1_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::System::Void set_End(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_SET_END_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Start(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_SET_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_End()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_GET_END_OFFSET))(this);
		}

		::System::String* get_FormattedByteRange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_GET_FORMATTEDBYTERANGE_OFFSET))(this);
		}

		::System::Void set_FormattedByteRange(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_SET_FORMATTEDBYTERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Start()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_BYTERANGE_GET_START_OFFSET))(this);
		}
	};
}
