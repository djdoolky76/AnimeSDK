#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class POICILBCPDE_FDGAEHJCMMO;

#define MOLEMOLE_UIFILMGUIDEDETAILDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B260270)

namespace MoleMole
{
	inline static constexpr unsigned int UIFilmGuideDetailDialogPopWindowController_Context_TypeDefinitionIndex = 87367;

	class UIFilmGuideDetailDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::POICILBCPDE_FDGAEHJCMMO* ScrollData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEDETAILDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
