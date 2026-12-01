#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/MoleMole/LevelStateDefine_ELevelStateName.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_LEVELSTATESUBSYSTEM_GETLEVELSTATE_1_OFFSET UNITYSDK_OFFSET(0x1954AC50)
#define MOLEMOLE_LEVELSTATESUBSYSTEM_REGISTERONLEVELSTAGECHANGED_OFFSET UNITYSDK_OFFSET(0x1954AD80)
#define MOLEMOLE_LEVELSTATESUBSYSTEM_UNREGISTERONLEVELSTAGECHANGED_OFFSET UNITYSDK_OFFSET(0x1954AE30)
#define MOLEMOLE_LEVELSTATESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1954AEE0)

namespace MoleMole
{
	inline static constexpr unsigned int LevelStateSubsystem_TypeDefinitionIndex = 63177;

	class LevelStateSubsystem
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::MEPCLABEJOI>* LevelStateMap; // 0x10
		::System::Action_2<::System::Object*, ::MEPCLABEJOI>* _OnLevelStageChanged; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATESUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Boolean GetLevelState_1(::MoleMole::LevelStateDefine_ELevelStateName name, ::MEPCLABEJOI& value)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::LevelStateDefine_ELevelStateName, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATESUBSYSTEM_GETLEVELSTATE_1_OFFSET))(this, name, value);
		}

		::System::Void RegisterOnLevelStageChanged(::System::Action_2<::System::Object*, ::MEPCLABEJOI>* action)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Object*, ::MEPCLABEJOI>*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATESUBSYSTEM_REGISTERONLEVELSTAGECHANGED_OFFSET))(this, action);
		}

		::System::Void UnRegisterOnLevelStageChanged(::System::Action_2<::System::Object*, ::MEPCLABEJOI>* action)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Object*, ::MEPCLABEJOI>*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELSTATESUBSYSTEM_UNREGISTERONLEVELSTAGECHANGED_OFFSET))(this, action);
		}
	};
}
