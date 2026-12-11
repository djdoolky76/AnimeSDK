#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDXMEISHEXOIDSEREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CDCB00)
#define PROTO_CMDXMEISHEXOIDSEREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CDCB40)

namespace Proto
{
	inline static constexpr unsigned int CmdXmeishexoidseReflection_TypeDefinitionIndex = 34241;

	class CmdXmeishexoidseReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdXmeishexoidseReflection_TypeDefinitionIndex)->GetStaticField(0x14518, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDXMEISHEXOIDSEREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDXMEISHEXOIDSEREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
