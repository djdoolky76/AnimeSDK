#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_TAGGINGDIRECTIVE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6DEA40)
#define AMAZON_S3_TAGGINGDIRECTIVE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6DEAA0)
#define AMAZON_S3_TAGGINGDIRECTIVE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6DE8F0)
#define AMAZON_S3_TAGGINGDIRECTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DE9E0)

namespace Amazon::S3
{
	inline static constexpr unsigned int TaggingDirective_TypeDefinitionIndex = 53270;

	class TaggingDirective : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::TaggingDirective** StaticGet_COPY()
		{
			return (::Amazon::S3::TaggingDirective**)Il2CppClass::FromTypeDefinitionIndex(TaggingDirective_TypeDefinitionIndex)->GetStaticField(0x3898, 2);
		}
		static ::Amazon::S3::TaggingDirective** StaticGet_REPLACE()
		{
			return (::Amazon::S3::TaggingDirective**)Il2CppClass::FromTypeDefinitionIndex(TaggingDirective_TypeDefinitionIndex)->GetStaticField(0x38A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TAGGINGDIRECTIVE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TAGGINGDIRECTIVE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::TaggingDirective* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::TaggingDirective*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TAGGINGDIRECTIVE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::TaggingDirective* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::TaggingDirective*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TAGGINGDIRECTIVE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
