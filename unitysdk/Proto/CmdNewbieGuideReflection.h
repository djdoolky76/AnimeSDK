#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDNEWBIEGUIDEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6916A00)
#define PROTO_CMDNEWBIEGUIDEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6916A40)

namespace Proto
{
	inline static constexpr unsigned int CmdNewbieGuideReflection_TypeDefinitionIndex = 32165;

	class CmdNewbieGuideReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdNewbieGuideReflection_TypeDefinitionIndex)->GetStaticField(0x14E50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNEWBIEGUIDEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDNEWBIEGUIDEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
