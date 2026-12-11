#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIStateComponent_Color; }
namespace miHoYo::HYG::UI { class UIStateTargetGroup; }
namespace miHoYo::HYG::UI { class UITransitionTargetGroup; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_A453012D3A74C210__CTOR_OFFSET UNITYSDK_OFFSET(0x8E803C0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgrSuitSetting_E7638ACBD39A773B_A453012D3A74C210_TypeDefinitionIndex = 21612;

	class PrefabToPngMgrSuitSetting_E7638ACBD39A773B_A453012D3A74C210 : public ::System::Object
	{
	public:
		::System::Action_2<::miHoYo::HYG::UI::UITransitionTargetGroup*, ::miHoYo::HYG::UI::UIStateTargetGroup*>* FC1D9EC8FB30A4F4; // 0x10
		::miHoYo::HYG::UI::UIStateTargetGroup* E8205420C3C1991A; // 0x18
		::miHoYo::HYG::UI::UITransitionTargetGroup* FBF86A2518A14337; // 0x20
		::miHoYo::HYG::UI::UIStateTargetGroup* F1C1B348BD221562; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Color>* BD72B929CAFD3644; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Color*>* F347DE5DD3B010A3; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGRSUITSETTING_E7638ACBD39A773B_A453012D3A74C210__CTOR_OFFSET))(this);
		}
	};
}
