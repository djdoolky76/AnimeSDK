#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINEOPENSTATEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752D620)
#define PROTO_DEFINEOPENSTATEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x752D650)

namespace Proto
{
	inline static constexpr unsigned int DefineOpenStateReflection_TypeDefinitionIndex = 37964;

	class DefineOpenStateReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineOpenStateReflection_TypeDefinitionIndex)->GetStaticField(0xF5B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEOPENSTATEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINEOPENSTATEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
