#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINESCOREREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C72E0)
#define PROTO_DEFINESCOREREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C68B0)

namespace Proto
{
	inline static constexpr unsigned int DefineScoreReflection_TypeDefinitionIndex = 36389;

	class DefineScoreReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineScoreReflection_TypeDefinitionIndex)->GetStaticField(0xF5C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESCOREREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESCOREREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
