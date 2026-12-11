#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_BUCKETACCELERATESTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7A86A0)
#define AMAZON_S3_BUCKETACCELERATESTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7A8700)
#define AMAZON_S3_BUCKETACCELERATESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7A87A0)
#define AMAZON_S3_BUCKETACCELERATESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A8640)

namespace Amazon::S3
{
	inline static constexpr unsigned int BucketAccelerateStatus_TypeDefinitionIndex = 53764;

	class BucketAccelerateStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::BucketAccelerateStatus** StaticGet_Suspended()
		{
			return (::Amazon::S3::BucketAccelerateStatus**)Il2CppClass::FromTypeDefinitionIndex(BucketAccelerateStatus_TypeDefinitionIndex)->GetStaticField(0x41D0, 2);
		}
		static ::Amazon::S3::BucketAccelerateStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::BucketAccelerateStatus**)Il2CppClass::FromTypeDefinitionIndex(BucketAccelerateStatus_TypeDefinitionIndex)->GetStaticField(0x41D8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETACCELERATESTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETACCELERATESTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::BucketAccelerateStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketAccelerateStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETACCELERATESTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::BucketAccelerateStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketAccelerateStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETACCELERATESTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
