#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/DateTime.h"

class FEHEELKLDDH;
class KFIMBNPLCKO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOTIMERMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17D51D80)
#define MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_1_OFFSET UNITYSDK_OFFSET(0x17D528F0)
#define MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_2_OFFSET UNITYSDK_OFFSET(0x17D52AE0)
#define MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_OFFSET UNITYSDK_OFFSET(0x17D52770)
#define MOLEMOLE_MONOTIMERMANAGER_RESETALLTRIGGERTIMER_OFFSET UNITYSDK_OFFSET(0x17D52270)
#define MOLEMOLE_MONOTIMERMANAGER_RESTARTGAME_OFFSET UNITYSDK_OFFSET(0x17D52010)
#define MOLEMOLE_MONOTIMERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17D523F0)
#define MOLEMOLE_MONOTIMERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D52B90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTimerManager_TypeDefinitionIndex = 74584;

	class MonoTimerManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::MonoTimerManager** StaticGet_HHFPBLEODDO()
		{
			return (::MoleMole::MonoTimerManager**)Il2CppClass::FromTypeDefinitionIndex(MonoTimerManager_TypeDefinitionIndex)->GetStaticField(0x37100);
		}
		::System::Boolean isDirty; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::FEHEELKLDDH*>* LAGOOKFOCNC; // 0x20
		::System::Collections::Generic::List_1<::FEHEELKLDDH*>* HBFPMKFCHIL; // 0x28
		::System::Collections::Generic::List_1<::KFIMBNPLCKO*>* IDLNOGNMPDO; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER__CTOR_OFFSET))(this);
		}

		static ::MoleMole::MonoTimerManager* get_Instance()
		{
			return ((::MoleMole::MonoTimerManager*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void RestartGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_RESTARTGAME_OFFSET))(this);
		}

		::System::Void ResetAllTriggerTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_RESETALLTRIGGERTIMER_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_UPDATE_OFFSET))(this);
		}

		::FEHEELKLDDH* RegisterTimer(::System::DateTime BFHPEFGNHHD, ::System::Action* NAMPJIJOAPL, ::System::Boolean IIABPBJGDIL, ::System::Boolean JKFGCFIHNAF)
		{
			return ((::FEHEELKLDDH*(*)(::PVOID, ::System::DateTime, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_OFFSET))(this, BFHPEFGNHHD, NAMPJIJOAPL, IIABPBJGDIL, JKFGCFIHNAF);
		}

		::FEHEELKLDDH* RegisterTimer_1(::System::Single PCAHHKGMGOD, ::System::Action* NAPODKLDEHP, ::System::Boolean JKFGCFIHNAF)
		{
			return ((::FEHEELKLDDH*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_1_OFFSET))(this, PCAHHKGMGOD, NAPODKLDEHP, JKFGCFIHNAF);
		}

		::KFIMBNPLCKO* RegisterTimer_2(::System::DateTime BFHPEFGNHHD, ::System::Action* HNBBEBNOKFO)
		{
			return ((::KFIMBNPLCKO*(*)(::PVOID, ::System::DateTime, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTIMERMANAGER_REGISTERTIMER_2_OFFSET))(this, BFHPEFGNHHD, HNBBEBNOKFO);
		}
	};
}
