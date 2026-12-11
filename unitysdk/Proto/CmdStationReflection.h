#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTATIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C28290)
#define PROTO_CMDSTATIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C282D0)

namespace Proto
{
	inline static constexpr unsigned int CmdStationReflection_TypeDefinitionIndex = 33785;

	class CmdStationReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStationReflection_TypeDefinitionIndex)->GetStaticField(0x11370, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTATIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTATIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
