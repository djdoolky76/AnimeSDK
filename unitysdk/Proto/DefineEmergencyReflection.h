#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEEMERGENCYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7125560)
#define PROTO_DEFINEEMERGENCYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71255A0)

namespace Proto
{
	inline static constexpr unsigned int DefineEmergencyReflection_TypeDefinitionIndex = 35979;

	class DefineEmergencyReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineEmergencyReflection_TypeDefinitionIndex)->GetStaticField(0x1C990, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEEMERGENCYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEEMERGENCYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
