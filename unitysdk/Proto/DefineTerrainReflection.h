#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINETERRAINREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8246E80)
#define PROTO_DEFINETERRAINREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8246310)

namespace Proto
{
	inline static constexpr unsigned int DefineTerrainReflection_TypeDefinitionIndex = 28429;

	class DefineTerrainReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineTerrainReflection_TypeDefinitionIndex)->GetStaticField(0x1B5C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINETERRAINREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINETERRAINREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
