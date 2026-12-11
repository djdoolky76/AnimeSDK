#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_EXPRESSIONTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD729EB0)
#define AMAZON_S3_EXPRESSIONTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD729E10)
#define AMAZON_S3_EXPRESSIONTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD729D80)
#define AMAZON_S3_EXPRESSIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD729D20)

namespace Amazon::S3
{
	inline static constexpr unsigned int ExpressionType_TypeDefinitionIndex = 53428;

	class ExpressionType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ExpressionType** StaticGet_SQL()
		{
			return (::Amazon::S3::ExpressionType**)Il2CppClass::FromTypeDefinitionIndex(ExpressionType_TypeDefinitionIndex)->GetStaticField(0x3B18, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXPRESSIONTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_EXPRESSIONTYPE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ExpressionType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ExpressionType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXPRESSIONTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ExpressionType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ExpressionType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXPRESSIONTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
