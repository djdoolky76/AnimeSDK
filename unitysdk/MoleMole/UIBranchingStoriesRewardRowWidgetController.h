#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UICommonWeekRewardCompRowWidgetController.h"

class EJEHPOBNFMP;
class OMFFJOBJIGL;
namespace System { class Object; }

#define MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER_NJJDLBJKECH_OFFSET UNITYSDK_OFFSET(0x19C8B3E0)
#define MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER_REFRESHROWSTATE_OFFSET UNITYSDK_OFFSET(0x19C8AB80)
#define MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19C8B330)
#define MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER___BASE_REFRESHROWSTATE_OFFSET UNITYSDK_OFFSET(0x19C8B340)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesRewardRowWidgetController_TypeDefinitionIndex = 40011;

	class UIBranchingStoriesRewardRowWidgetController : public ::MoleMole::UICommonWeekRewardCompRowWidgetController
	{
	public:
		::OMFFJOBJIGL* RewardDialog; // 0x2F0
		::EJEHPOBNFMP* BJHGHHAFMJL; // 0x2F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshRowState(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER_REFRESHROWSTATE_OFFSET))(this, index, data, init);
		}

		::System::Void __base_RefreshRowState(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER___BASE_REFRESHROWSTATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void NJJDLBJKECH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESREWARDROWWIDGETCONTROLLER_NJJDLBJKECH_OFFSET))(this);
		}
	};
}
