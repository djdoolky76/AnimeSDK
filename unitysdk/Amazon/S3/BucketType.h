#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_BUCKETTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD70EBE0)
#define AMAZON_S3_BUCKETTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD70EC40)
#define AMAZON_S3_BUCKETTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD70EAF0)
#define AMAZON_S3_BUCKETTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD70EB80)

namespace Amazon::S3
{
	inline static constexpr unsigned int BucketType_TypeDefinitionIndex = 53345;

	class BucketType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::BucketType** StaticGet_Directory()
		{
			return (::Amazon::S3::BucketType**)Il2CppClass::FromTypeDefinitionIndex(BucketType_TypeDefinitionIndex)->GetStaticField(0x3A18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::BucketType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::BucketType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::BucketType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_BUCKETTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
