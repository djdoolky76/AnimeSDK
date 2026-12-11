#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_CHECKSUMTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6C7530)
#define AMAZON_S3_CHECKSUMTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD699F30)
#define AMAZON_S3_CHECKSUMTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C73E0)
#define AMAZON_S3_CHECKSUMTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C74D0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ChecksumType_TypeDefinitionIndex = 53186;

	class ChecksumType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ChecksumType** StaticGet_COMPOSITE()
		{
			return (::Amazon::S3::ChecksumType**)Il2CppClass::FromTypeDefinitionIndex(ChecksumType_TypeDefinitionIndex)->GetStaticField(0x2F18, 2);
		}
		static ::Amazon::S3::ChecksumType** StaticGet_FULL_OBJECT()
		{
			return (::Amazon::S3::ChecksumType**)Il2CppClass::FromTypeDefinitionIndex(ChecksumType_TypeDefinitionIndex)->GetStaticField(0x2F20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ChecksumType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ChecksumType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_CHECKSUMTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
