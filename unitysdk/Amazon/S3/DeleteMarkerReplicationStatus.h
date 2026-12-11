#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_DELETEMARKERREPLICATIONSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7426A0)
#define AMAZON_S3_DELETEMARKERREPLICATIONSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD742700)
#define AMAZON_S3_DELETEMARKERREPLICATIONSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7427A0)
#define AMAZON_S3_DELETEMARKERREPLICATIONSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD742890)

namespace Amazon::S3
{
	inline static constexpr unsigned int DeleteMarkerReplicationStatus_TypeDefinitionIndex = 53466;

	class DeleteMarkerReplicationStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::DeleteMarkerReplicationStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::DeleteMarkerReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(DeleteMarkerReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x3A28, 2);
		}
		static ::Amazon::S3::DeleteMarkerReplicationStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::DeleteMarkerReplicationStatus**)Il2CppClass::FromTypeDefinitionIndex(DeleteMarkerReplicationStatus_TypeDefinitionIndex)->GetStaticField(0x3A30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEMARKERREPLICATIONSTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEMARKERREPLICATIONSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::DeleteMarkerReplicationStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::DeleteMarkerReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEMARKERREPLICATIONSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::DeleteMarkerReplicationStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::DeleteMarkerReplicationStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEMARKERREPLICATIONSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
