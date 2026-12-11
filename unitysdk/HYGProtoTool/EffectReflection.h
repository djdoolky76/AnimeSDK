#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_EFFECTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x668D260)
#define HYGPROTOTOOL_EFFECTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x667D980)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EffectReflection_TypeDefinitionIndex = 30932;

	class EffectReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(EffectReflection_TypeDefinitionIndex)->GetStaticField(0x97E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EFFECTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EFFECTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
