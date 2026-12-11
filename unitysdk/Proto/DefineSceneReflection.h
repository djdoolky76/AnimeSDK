#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINESCENEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81CB890)
#define PROTO_DEFINESCENEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x81C6F10)

namespace Proto
{
	inline static constexpr unsigned int DefineSceneReflection_TypeDefinitionIndex = 28134;

	class DefineSceneReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineSceneReflection_TypeDefinitionIndex)->GetStaticField(0x11480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESCENEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESCENEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
