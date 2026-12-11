#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_CREATURETANKREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F1870)
#define HYGPROTOTOOL_CREATURETANKREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x74F0FB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreatureTankReflection_TypeDefinitionIndex = 37850;

	class CreatureTankReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankReflection_TypeDefinitionIndex)->GetStaticField(0x14D50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
