#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDPRIZEWHEELREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B3770)
#define PROTO_CMDPRIZEWHEELREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x82B37B0)

namespace Proto
{
	inline static constexpr unsigned int CmdPrizeWheelReflection_TypeDefinitionIndex = 28653;

	class CmdPrizeWheelReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdPrizeWheelReflection_TypeDefinitionIndex)->GetStaticField(0x13358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPRIZEWHEELREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDPRIZEWHEELREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
