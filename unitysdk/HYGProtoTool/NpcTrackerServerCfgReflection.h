#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_NPCTRACKERSERVERCFGREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6777DF0)
#define HYGPROTOTOOL_NPCTRACKERSERVERCFGREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6777660)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcTrackerServerCfgReflection_TypeDefinitionIndex = 31505;

	class NpcTrackerServerCfgReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerServerCfgReflection_TypeDefinitionIndex)->GetStaticField(0x14D80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTRACKERSERVERCFGREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCTRACKERSERVERCFGREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
