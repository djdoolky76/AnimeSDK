#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REPLICATIONTIMESTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD694010)
#define AMAZON_S3_REPLICATIONTIMESTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6941C0)
#define AMAZON_S3_REPLICATIONTIMESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD694070)
#define AMAZON_S3_REPLICATIONTIMESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD694160)

namespace Amazon::S3
{
	inline static constexpr unsigned int ReplicationTimeStatus_TypeDefinitionIndex = 52996;

	class ReplicationTimeStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ReplicationTimeStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::ReplicationTimeStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationTimeStatus_TypeDefinitionIndex)->GetStaticField(0x33E0, 2);
		}
		static ::Amazon::S3::ReplicationTimeStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::ReplicationTimeStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationTimeStatus_TypeDefinitionIndex)->GetStaticField(0x33E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONTIMESTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONTIMESTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ReplicationTimeStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationTimeStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONTIMESTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ReplicationTimeStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationTimeStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONTIMESTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
