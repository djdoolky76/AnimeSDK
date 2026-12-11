#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDOMNIHANDBOOKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7558C30)
#define PROTO_CMDOMNIHANDBOOKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7558C70)

namespace Proto
{
	inline static constexpr unsigned int CmdOmniHandbookReflection_TypeDefinitionIndex = 38033;

	class CmdOmniHandbookReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdOmniHandbookReflection_TypeDefinitionIndex)->GetStaticField(0x11F90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOMNIHANDBOOKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDOMNIHANDBOOKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
