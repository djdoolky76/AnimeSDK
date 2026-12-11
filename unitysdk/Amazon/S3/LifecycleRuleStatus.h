#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_LIFECYCLERULESTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7C5FB0)
#define AMAZON_S3_LIFECYCLERULESTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7C6010)
#define AMAZON_S3_LIFECYCLERULESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7C6110)
#define AMAZON_S3_LIFECYCLERULESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C60B0)

namespace Amazon::S3
{
	inline static constexpr unsigned int LifecycleRuleStatus_TypeDefinitionIndex = 53795;

	class LifecycleRuleStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::LifecycleRuleStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::LifecycleRuleStatus**)Il2CppClass::FromTypeDefinitionIndex(LifecycleRuleStatus_TypeDefinitionIndex)->GetStaticField(0x3BF0, 2);
		}
		static ::Amazon::S3::LifecycleRuleStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::LifecycleRuleStatus**)Il2CppClass::FromTypeDefinitionIndex(LifecycleRuleStatus_TypeDefinitionIndex)->GetStaticField(0x3BF8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LIFECYCLERULESTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_LIFECYCLERULESTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::LifecycleRuleStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::LifecycleRuleStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LIFECYCLERULESTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::LifecycleRuleStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::LifecycleRuleStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LIFECYCLERULESTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
