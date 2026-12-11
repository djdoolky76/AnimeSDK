#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINELITTLEPLANETREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D36740)
#define PROTO_DEFINELITTLEPLANETREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D36780)

namespace Proto
{
	inline static constexpr unsigned int DefineLittlePlanetReflection_TypeDefinitionIndex = 38911;

	class DefineLittlePlanetReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineLittlePlanetReflection_TypeDefinitionIndex)->GetStaticField(0x1F1B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELITTLEPLANETREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINELITTLEPLANETREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
