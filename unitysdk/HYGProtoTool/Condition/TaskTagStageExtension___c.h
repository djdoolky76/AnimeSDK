#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBEAB60)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBBEAB80)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xBBEAB90)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TaskTagStageExtension___c_TypeDefinitionIndex = 10316;

	class TaskTagStageExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskTagStageExtension___c_TypeDefinitionIndex)->GetStaticField(0xCFD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
