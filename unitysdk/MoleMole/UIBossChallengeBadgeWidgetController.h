#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CENLNHGIJHF;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C4480F0)
#define MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C447EB0)
#define MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_SETMEDALID_OFFSET UNITYSDK_OFFSET(0x1C447F70)
#define MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C448160)
#define MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C4481C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengeBadgeWidgetController_TypeDefinitionIndex = 76715;

	class UIBossChallengeBadgeWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void SetMedalID(::System::Int32 medalID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_SETMEDALID_OFFSET))(this, medalID);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::CENLNHGIJHF* ALEDLFCFHEK()
		{
			return ((::CENLNHGIJHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEBADGEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
