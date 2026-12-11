#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INTELLIGENTTIERINGSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7A2C00)
#define AMAZON_S3_INTELLIGENTTIERINGSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7A2B60)
#define AMAZON_S3_INTELLIGENTTIERINGSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7A2CC0)
#define AMAZON_S3_INTELLIGENTTIERINGSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A2C60)

namespace Amazon::S3
{
	inline static constexpr unsigned int IntelligentTieringStatus_TypeDefinitionIndex = 53745;

	class IntelligentTieringStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::IntelligentTieringStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::IntelligentTieringStatus**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringStatus_TypeDefinitionIndex)->GetStaticField(0x41F0, 2);
		}
		static ::Amazon::S3::IntelligentTieringStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::IntelligentTieringStatus**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringStatus_TypeDefinitionIndex)->GetStaticField(0x41F8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGSTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::IntelligentTieringStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::IntelligentTieringStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::IntelligentTieringStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::IntelligentTieringStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTELLIGENTTIERINGSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
