#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/MoleMole/UIBossChallengeHistoryRowBaseWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER_CREATEROWVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A9E8CF0)
#define MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER_GET_BINDERCTRLKEY_OFFSET UNITYSDK_OFFSET(0x1A9E8CE0)
#define MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E8D80)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengeHistoryHardRowWidgetController_TypeDefinitionIndex = 47500;

	class UIBossChallengeHistoryHardRowWidgetController : public ::MoleMole::UIBossChallengeHistoryRowBaseWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::GILMMOMHFOJ get_BinderCtrlKey()
		{
			return ((::GILMMOMHFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER_GET_BINDERCTRLKEY_OFFSET))(this);
		}

		::System::Void CreateRowViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEHISTORYHARDROWWIDGETCONTROLLER_CREATEROWVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}
	};
}
