#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/TimelineHideModuleKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BD8AF9909813CC3C;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_GETORCREATEMODULE_OFFSET UNITYSDK_OFFSET(0xA219970)
#define MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_HIDE_OFFSET UNITYSDK_OFFSET(0xA219AE0)
#define MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_REVERT_OFFSET UNITYSDK_OFFSET(0xA2194A0)
#define MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA2196A0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TimelineHideEntityComponent_TypeDefinitionIndex = 24227;

	class TimelineHideEntityComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _hideConfigIds; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _noHideConfigIds; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _noHideTags; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::TimelineHideModuleKind>* _modules; // 0x38
		::System::Collections::Generic::List_1<::BD8AF9909813CC3C*>* _activeModules; // 0x40
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Cutscene::TimelineHideModuleKind, ::BD8AF9909813CC3C*>* _moduleCache; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Revert()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_REVERT_OFFSET))(this);
		}

		::BD8AF9909813CC3C* GetOrCreateModule(::miHoYo::HYG::Cutscene::TimelineHideModuleKind E5BF7136563FAB18)
		{
			return ((::BD8AF9909813CC3C*(*)(::PVOID, ::miHoYo::HYG::Cutscene::TimelineHideModuleKind))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_GETORCREATEMODULE_OFFSET))(this, E5BF7136563FAB18);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINEHIDEENTITYCOMPONENT_HIDE_OFFSET))(this);
		}
	};
}
