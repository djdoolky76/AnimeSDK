#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_CONDITION_CONDITIONREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC539580)
#define HYGPROTOTOOL_CONDITION_CONDITIONREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC524750)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionReflection_TypeDefinitionIndex = 1406;

	class ConditionReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(ConditionReflection_TypeDefinitionIndex)->GetStaticField(0x5E08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
