#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KAHKNIPMGPN;

#define MOLEMOLE_UIARPEGGIOTALENTSELECTDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C426A00)

namespace MoleMole
{
	inline static constexpr unsigned int UIArpeggioTalentSelectDialogContext_TypeDefinitionIndex = 76392;

	class UIArpeggioTalentSelectDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::KAHKNIPMGPN* serverTalentReq; // 0x28
		::System::Int32 chapterIndex; // 0x30
		::System::Int32 slotIndex; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARPEGGIOTALENTSELECTDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
