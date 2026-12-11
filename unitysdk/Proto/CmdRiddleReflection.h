#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDRIDDLEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FB5C0)
#define PROTO_CMDRIDDLEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F9240)

namespace Proto
{
	inline static constexpr unsigned int CmdRiddleReflection_TypeDefinitionIndex = 26643;

	class CmdRiddleReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdRiddleReflection_TypeDefinitionIndex)->GetStaticField(0x11F98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDRIDDLEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDRIDDLEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
