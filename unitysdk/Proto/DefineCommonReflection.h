#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINECOMMONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7501400)
#define PROTO_DEFINECOMMONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7501440)

namespace Proto
{
	inline static constexpr unsigned int DefineCommonReflection_TypeDefinitionIndex = 37881;

	class DefineCommonReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineCommonReflection_TypeDefinitionIndex)->GetStaticField(0x11470, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
