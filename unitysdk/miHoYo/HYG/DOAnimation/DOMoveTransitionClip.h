#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFF3CF863D705343.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MoveTransitionEntry.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_GET_TRANSITIONENTIRES_OFFSET UNITYSDK_OFFSET(0x8E50310)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_GET_TRANSITIONTABLE_OFFSET UNITYSDK_OFFSET(0x8E50330)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_INIT_OFFSET UNITYSDK_OFFSET(0x8E503A0)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x8E50C40)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_RELEASETRANSITIONTABLELISTS_OFFSET UNITYSDK_OFFSET(0x8E500E0)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8E50AD0)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8E50340)
#define MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x8E50B70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveTransitionClip_TypeDefinitionIndex = 21522;

	class DOMoveTransitionClip
	{
	public:
		::miHoYo::HYG::DOAnimation::MoveTransitionEntry alwaysTrueEntry; // 0x30
		::System::Collections::Generic::Dictionary_2<::BFF3CF863D705343, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>*>* _transitionTable; // 0x58
		::System::Boolean hasAlwaysTrueEntry; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void ReleaseTransitionTableLists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_RELEASETRANSITIONTABLELISTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>* get_TransitionEntires()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_GET_TRANSITIONENTIRES_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::BFF3CF863D705343, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>*>* get_TransitionTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::BFF3CF863D705343, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MoveTransitionEntry>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_GET_TRANSITIONTABLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVETRANSITIONCLIP_ONRECYCLE_OFFSET))(this);
		}
	};
}
