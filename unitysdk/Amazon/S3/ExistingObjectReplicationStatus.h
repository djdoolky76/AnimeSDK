#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7AA870)
#define AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7AA7D0)
#define AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7AA8D0)
#define AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AA9C0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ExistingObjectReplicationStatus_TypeDefinitionIndex = 53771;

	class ExistingObjectReplicationStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ExistingObjectReplicationStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::ExistingObjectReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ExistingObjectReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x41E0, 2);
		}
		static ::Amazon::S3::ExistingObjectReplicationStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::ExistingObjectReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(ExistingObjectReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x41E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ExistingObjectReplicationStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ExistingObjectReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ExistingObjectReplicationStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ExistingObjectReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_EXISTINGOBJECTREPLICATIONSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
