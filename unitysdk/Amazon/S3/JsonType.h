#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_JSONTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6B5590)
#define AMAZON_S3_JSONTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6B55F0)
#define AMAZON_S3_JSONTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B5690)
#define AMAZON_S3_JSONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B5530)

namespace Amazon::S3
{
	inline static constexpr unsigned int JsonType_TypeDefinitionIndex = 53100;

	class JsonType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::JsonType** StaticGet_Lines()
		{
			return (::Amazon::S3::JsonType**)Il2CppClass::FromTypeDefinitionIndex(JsonType_TypeDefinitionIndex)->GetStaticField(0x2F98, 2);
		}
		static ::Amazon::S3::JsonType** StaticGet_Document()
		{
			return (::Amazon::S3::JsonType**)Il2CppClass::FromTypeDefinitionIndex(JsonType_TypeDefinitionIndex)->GetStaticField(0x2FA0, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_JSONTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_JSONTYPE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::JsonType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::JsonType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_JSONTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::JsonType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::JsonType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_JSONTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
