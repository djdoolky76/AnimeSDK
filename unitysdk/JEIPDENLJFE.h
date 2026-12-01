#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UI/FlowerShop/EFinishJudge.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class GFAJGMEHIMC;
namespace UnityEngine { class Animation; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define JEIPDENLJFE_JMEAGACIIKC_OFFSET UNITYSDK_OFFSET(0x1625A000)
#define JEIPDENLJFE_LBFGDGDBAIP_OFFSET UNITYSDK_OFFSET(0x1625A720)
#define JEIPDENLJFE_LGBHOHPINDB_OFFSET UNITYSDK_OFFSET(0x16259510)
#define JEIPDENLJFE_MMFJBJBMJMB_OFFSET UNITYSDK_OFFSET(0x162596D0)
#define JEIPDENLJFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16259500)

inline static constexpr unsigned int JEIPDENLJFE_TypeDefinitionIndex = 61309;

class JEIPDENLJFE : public ::System::Object
{
public:
	::GFAJGMEHIMC* OLKBOAGGEIC; // 0x10

	::System::Void _ctor(::GFAJGMEHIMC* BEHJGDGIGDA)
	{
		return ((::System::Void(*)(::PVOID, ::GFAJGMEHIMC*))((::PBYTE)hIl2Cpp + JEIPDENLJFE__CTOR_OFFSET))(this, BEHJGDGIGDA);
	}

	::System::Void LGBHOHPINDB(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + JEIPDENLJFE_LGBHOHPINDB_OFFSET))(this, BKPCDAMPGJF, GBKFBFNDLCL);
	}

	::System::Void MMFJBJBMJMB(::MoleMole::EntityHandle BKPCDAMPGJF, ::UnityEngine::Animation*& DJIKCNHOJJC, ::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*& COFIPMEOLEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::UnityEngine::Animation*&, ::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*&))((::PBYTE)hIl2Cpp + JEIPDENLJFE_MMFJBJBMJMB_OFFSET))(this, BKPCDAMPGJF, DJIKCNHOJJC, COFIPMEOLEJ);
	}

	::System::Void JMEAGACIIKC(::MoleMole::UI::FlowerShop::ESlotType DLLJOJDADDJ, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::ESlotType, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JEIPDENLJFE_JMEAGACIIKC_OFFSET))(this, DLLJOJDADDJ, BKPCDAMPGJF);
	}

	::System::Void LBFGDGDBAIP(::MoleMole::UI::FlowerShop::EFinishJudge GODOEGNBOIG, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::EFinishJudge, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JEIPDENLJFE_LBFGDGDBAIP_OFFSET))(this, GODOEGNBOIG, BKPCDAMPGJF);
	}
};
