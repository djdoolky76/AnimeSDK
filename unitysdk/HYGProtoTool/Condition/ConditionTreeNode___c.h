#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC951BF0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC951C10)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C___CCTOR_B__39_0_OFFSET UNITYSDK_OFFSET(0xC951C20)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionTreeNode___c_TypeDefinitionIndex = 14973;

	class ConditionTreeNode___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode___c_TypeDefinitionIndex)->GetStaticField(0xFCD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__39_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___C___CCTOR_B__39_0_OFFSET))(this);
		}
	};
}
