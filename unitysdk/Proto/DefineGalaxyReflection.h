#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEGALAXYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6899F60)
#define PROTO_DEFINEGALAXYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x68995E0)

namespace Proto
{
	inline static constexpr unsigned int DefineGalaxyReflection_TypeDefinitionIndex = 31909;

	class DefineGalaxyReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineGalaxyReflection_TypeDefinitionIndex)->GetStaticField(0x16AA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEGALAXYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEGALAXYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
