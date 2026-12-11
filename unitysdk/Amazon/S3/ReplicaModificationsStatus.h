#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REPLICAMODIFICATIONSSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD711ED0)
#define AMAZON_S3_REPLICAMODIFICATIONSSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD711E30)
#define AMAZON_S3_REPLICAMODIFICATIONSSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD711F90)
#define AMAZON_S3_REPLICAMODIFICATIONSSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD711F30)

namespace Amazon::S3
{
	inline static constexpr unsigned int ReplicaModificationsStatus_TypeDefinitionIndex = 53359;

	class ReplicaModificationsStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ReplicaModificationsStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::ReplicaModificationsStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicaModificationsStatus_TypeDefinitionIndex)->GetStaticField(0x40F8, 2);
		}
		static ::Amazon::S3::ReplicaModificationsStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::ReplicaModificationsStatus**)Il2CppClass::FromTypeDefinitionIndex(ReplicaModificationsStatus_TypeDefinitionIndex)->GetStaticField(0x4100, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICAMODIFICATIONSSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICAMODIFICATIONSSTATUS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ReplicaModificationsStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicaModificationsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICAMODIFICATIONSSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ReplicaModificationsStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ReplicaModificationsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REPLICAMODIFICATIONSSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
