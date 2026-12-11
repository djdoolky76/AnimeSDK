#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDCOOKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F087C0)
#define PROTO_CMDCOOKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F08800)

namespace Proto
{
	inline static constexpr unsigned int CmdCookReflection_TypeDefinitionIndex = 39703;

	class CmdCookReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdCookReflection_TypeDefinitionIndex)->GetStaticField(0x125A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOOKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCOOKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
