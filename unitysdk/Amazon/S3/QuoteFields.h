#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_QUOTEFIELDS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6C6A70)
#define AMAZON_S3_QUOTEFIELDS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6C69D0)
#define AMAZON_S3_QUOTEFIELDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C6AD0)
#define AMAZON_S3_QUOTEFIELDS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C6970)

namespace Amazon::S3
{
	inline static constexpr unsigned int QuoteFields_TypeDefinitionIndex = 53184;

	class QuoteFields : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::QuoteFields** StaticGet_AsNeeded()
		{
			return (::Amazon::S3::QuoteFields**)Il2CppClass::FromTypeDefinitionIndex(QuoteFields_TypeDefinitionIndex)->GetStaticField(0x33C0, 2);
		}
		static ::Amazon::S3::QuoteFields** StaticGet_Always()
		{
			return (::Amazon::S3::QuoteFields**)Il2CppClass::FromTypeDefinitionIndex(QuoteFields_TypeDefinitionIndex)->GetStaticField(0x33C8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_QUOTEFIELDS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_QUOTEFIELDS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::QuoteFields* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::QuoteFields*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_QUOTEFIELDS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::QuoteFields* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::QuoteFields*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_QUOTEFIELDS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
