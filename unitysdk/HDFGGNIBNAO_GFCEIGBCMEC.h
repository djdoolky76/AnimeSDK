#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDFGGNIBNAO;
namespace MoleMole { class UIZenkovSaleTipsDialogPopWindowController_Context; }

#define HDFGGNIBNAO_GFCEIGBCMEC_CAJDIGLFNAB_OFFSET UNITYSDK_OFFSET(0x18BFAFF0)
#define HDFGGNIBNAO_GFCEIGBCMEC_JDOIDHPENCD_OFFSET UNITYSDK_OFFSET(0x18BFB150)
#define HDFGGNIBNAO_GFCEIGBCMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFAFE0)

inline static constexpr unsigned int HDFGGNIBNAO_GFCEIGBCMEC_TypeDefinitionIndex = 46028;

class HDFGGNIBNAO_GFCEIGBCMEC : public ::System::Object
{
public:
	::System::Object* BKEJKCDFKHE; // 0x10
	::MoleMole::UIZenkovSaleTipsDialogPopWindowController_Context* IPLFPALKGGO; // 0x18
	::HDFGGNIBNAO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFGGNIBNAO_GFCEIGBCMEC__CTOR_OFFSET))(this);
	}

	::System::Void CAJDIGLFNAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFGGNIBNAO_GFCEIGBCMEC_CAJDIGLFNAB_OFFSET))(this);
	}

	::System::Void JDOIDHPENCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFGGNIBNAO_GFCEIGBCMEC_JDOIDHPENCD_OFFSET))(this);
	}
};
