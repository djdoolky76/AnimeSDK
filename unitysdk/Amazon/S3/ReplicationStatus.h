#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REPLICATIONSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7C97E0)
#define AMAZON_S3_REPLICATIONSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7C95B0)
#define AMAZON_S3_REPLICATIONSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7C9610)
#define AMAZON_S3_REPLICATIONSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C9550)

namespace Amazon::S3
{
	inline static constexpr unsigned int ReplicationStatus_TypeDefinitionIndex = 53808;

	class ReplicationStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ReplicationStatus** StaticGet_Replica()
		{
			return (::Amazon::S3::ReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x4390, 2);
		}
		static ::Amazon::S3::ReplicationStatus** StaticGet_Pending()
		{
			return (::Amazon::S3::ReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x4398, 2);
		}
		static ::Amazon::S3::ReplicationStatus** StaticGet_Completed()
		{
			return (::Amazon::S3::ReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x43A0, 2);
		}
		static ::Amazon::S3::ReplicationStatus** StaticGet_Failed()
		{
			return (::Amazon::S3::ReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x43A8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONSTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ReplicationStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ReplicationStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICATIONSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
