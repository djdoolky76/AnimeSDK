#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_MEMORYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F75D0)
#define HYGPROTOTOOL_MEMORYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F4620)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryReflection_TypeDefinitionIndex = 35874;

	class MemoryReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(MemoryReflection_TypeDefinitionIndex)->GetStaticField(0x11000, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
