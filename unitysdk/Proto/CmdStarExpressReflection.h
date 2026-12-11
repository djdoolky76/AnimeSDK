#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDSTAREXPRESSREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F01070)
#define PROTO_CMDSTAREXPRESSREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F010B0)

namespace Proto
{
	inline static constexpr unsigned int CmdStarExpressReflection_TypeDefinitionIndex = 39692;

	class CmdStarExpressReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdStarExpressReflection_TypeDefinitionIndex)->GetStaticField(0x11FB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTAREXPRESSREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDSTAREXPRESSREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
