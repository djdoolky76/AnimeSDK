#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBallGameCollectBulletWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HEBOKMENDPF;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER_GET__VIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B11A2A0)
#define MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B11A310)
#define MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B11A3B0)
#define MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B11A410)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameInLevelCollectBulletWidgetController_TypeDefinitionIndex = 91098;

	class UIBallGameInLevelCollectBulletWidgetController : public ::MoleMole::UIBallGameCollectBulletWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::HEBOKMENDPF* get__viewModel()
		{
			return ((::HEBOKMENDPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER_GET__VIEWMODEL_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEINLEVELCOLLECTBULLETWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}
	};
}
