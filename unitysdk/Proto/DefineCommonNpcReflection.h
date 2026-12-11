#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINECOMMONNPCREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621E970)
#define PROTO_DEFINECOMMONNPCREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x621E9B0)

namespace Proto
{
	inline static constexpr unsigned int DefineCommonNpcReflection_TypeDefinitionIndex = 26094;

	class DefineCommonNpcReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineCommonNpcReflection_TypeDefinitionIndex)->GetStaticField(0x11468, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONNPCREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINECOMMONNPCREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
