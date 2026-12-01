#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HDIKBGINHJC;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1967CB10)
#define MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1967C950)
#define MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1967CA10)
#define MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1967CA70)

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyChallengeCardMiniWidgetController_TypeDefinitionIndex = 42089;

	class UIDailyChallengeCardMiniWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::HDIKBGINHJC* ALEDLFCFHEK()
		{
			return ((::HDIKBGINHJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGECARDMINIWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
