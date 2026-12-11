#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCREDITSCOREREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73881B0)
#define PROTO_CMDCREDITSCOREREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7387CE0)

namespace Proto
{
	inline static constexpr unsigned int CmdCreditScoreReflection_TypeDefinitionIndex = 37069;

	class CmdCreditScoreReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCreditScoreReflection_TypeDefinitionIndex)->GetStaticField(0x17CE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCREDITSCOREREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCREDITSCOREREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
