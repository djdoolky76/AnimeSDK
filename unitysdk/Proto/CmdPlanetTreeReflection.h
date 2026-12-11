#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPLANETTREEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8036250)
#define PROTO_CMDPLANETTREEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8034E70)

namespace Proto
{
	inline static constexpr unsigned int CmdPlanetTreeReflection_TypeDefinitionIndex = 40459;

	class CmdPlanetTreeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPlanetTreeReflection_TypeDefinitionIndex)->GetStaticField(0x15420, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLANETTREEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPLANETTREEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
