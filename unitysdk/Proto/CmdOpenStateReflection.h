#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDOPENSTATEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB1000)
#define PROTO_CMDOPENSTATEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AAF760)

namespace Proto
{
	inline static constexpr unsigned int CmdOpenStateReflection_TypeDefinitionIndex = 33226;

	class CmdOpenStateReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdOpenStateReflection_TypeDefinitionIndex)->GetStaticField(0x174B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOPENSTATEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOPENSTATEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
