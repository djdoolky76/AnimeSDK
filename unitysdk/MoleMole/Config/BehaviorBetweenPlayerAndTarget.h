#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GONCCBIMBFK.h"
#include "unitysdk/MoleMole/Config/HollowInteractEffectImpBase.h"

class ANDBFNNEIPB;
class NPINFAKOAIG;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_CHECK_OFFSET UNITYSDK_OFFSET(0x1AB09030)
#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_FINISH_OFFSET UNITYSDK_OFFSET(0x1AB09570)
#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_ONINTERACTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1AB08B20)
#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_ONSTOP_OFFSET UNITYSDK_OFFSET(0x1AB09130)
#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_PLAYBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x1AB08BC0)
#define MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB095C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int BehaviorBetweenPlayerAndTarget_TypeDefinitionIndex = 94239;

	class BehaviorBetweenPlayerAndTarget : public ::MoleMole::Config::HollowInteractEffectImpBase
	{
	public:
		::System::Collections::Generic::List_1<::GONCCBIMBFK>* handles; // 0x20
		::System::Collections::Generic::List_1<::ANDBFNNEIPB*>* workingDatas; // 0x28
		::System::String* TargetBehavior; // 0x30
		::System::String* PlayerBehavior; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET__CTOR_OFFSET))(this);
		}

		::System::Void OnInteractInternal(::NPINFAKOAIG* context)
		{
			return ((::System::Void(*)(::PVOID, ::NPINFAKOAIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_ONINTERACTINTERNAL_OFFSET))(this, context);
		}

		::System::Void Check()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_CHECK_OFFSET))(this);
		}

		::System::Void PlayBehavior(::MoleMole::HollowChessboard::HollowEntity* entity, ::NPINFAKOAIG* context, ::System::String* behavior, ::System::Boolean isPlayer)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::NPINFAKOAIG*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_PLAYBEHAVIOR_OFFSET))(this, entity, context, behavior, isPlayer);
		}

		::System::Void OnStop(::NPINFAKOAIG* context)
		{
			return ((::System::Void(*)(::PVOID, ::NPINFAKOAIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_ONSTOP_OFFSET))(this, context);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BEHAVIORBETWEENPLAYERANDTARGET_FINISH_OFFSET))(this);
		}
	};
}
