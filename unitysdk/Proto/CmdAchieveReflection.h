#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDACHIEVEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x647B910)
#define PROTO_CMDACHIEVEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x647B950)

namespace Proto
{
	inline static constexpr unsigned int CmdAchieveReflection_TypeDefinitionIndex = 29675;

	class CmdAchieveReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdAchieveReflection_TypeDefinitionIndex)->GetStaticField(0x14508, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACHIEVEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDACHIEVEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
