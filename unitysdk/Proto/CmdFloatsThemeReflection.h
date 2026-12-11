#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDFLOATSTHEMEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8E560)
#define PROTO_CMDFLOATSTHEMEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8D250)

namespace Proto
{
	inline static constexpr unsigned int CmdFloatsThemeReflection_TypeDefinitionIndex = 27535;

	class CmdFloatsThemeReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdFloatsThemeReflection_TypeDefinitionIndex)->GetStaticField(0x15418, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFLOATSTHEMEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDFLOATSTHEMEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
