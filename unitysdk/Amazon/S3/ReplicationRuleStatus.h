#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REPLICATIONRULESTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD688A70)
#define AMAZON_S3_REPLICATIONRULESTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD688B30)
#define AMAZON_S3_REPLICATIONRULESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD688B90)
#define AMAZON_S3_REPLICATIONRULESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD688AD0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ReplicationRuleStatus_TypeDefinitionIndex = 52976;

	class ReplicationRuleStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ReplicationRuleStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::ReplicationRuleStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationRuleStatus_TypeDefinitionIndex)->GetStaticField(0x33D0, 2);
		}
		static ::Amazon::S3::ReplicationRuleStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::ReplicationRuleStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationRuleStatus_TypeDefinitionIndex)->GetStaticField(0x33D8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONRULESTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONRULESTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ReplicationRuleStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationRuleStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONRULESTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ReplicationRuleStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationRuleStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONRULESTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
