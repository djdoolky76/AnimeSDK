#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBPDGBJMFPA;
class JDLOHOEINJH;
class OKIICJKHGPP;
namespace MoleMole { class UIZenkovWishListExchangeDialogPopWindowController_Context; }
namespace System { template <typename T> class Action_1; }

#define JDLOHOEINJH_MCNHMKBOCFG_PDCOCMEIMLL_OFFSET UNITYSDK_OFFSET(0x14707900)
#define JDLOHOEINJH_MCNHMKBOCFG_PPJIGFBPKAD_OFFSET UNITYSDK_OFFSET(0x147077E0)
#define JDLOHOEINJH_MCNHMKBOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x147077D0)

inline static constexpr unsigned int JDLOHOEINJH_MCNHMKBOCFG_TypeDefinitionIndex = 48459;

class JDLOHOEINJH_MCNHMKBOCFG : public ::System::Object
{
public:
	::MoleMole::UIZenkovWishListExchangeDialogPopWindowController_Context* IPLFPALKGGO; // 0x10
	::System::Action_1<::FBPDGBJMFPA*>* DKNPACKFMGM; // 0x18
	::JDLOHOEINJH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLOHOEINJH_MCNHMKBOCFG__CTOR_OFFSET))(this);
	}

	::System::Void PPJIGFBPKAD(::FBPDGBJMFPA* KKIOLLOBKLN)
	{
		return ((::System::Void(*)(::PVOID, ::FBPDGBJMFPA*))((::PBYTE)hIl2Cpp + JDLOHOEINJH_MCNHMKBOCFG_PPJIGFBPKAD_OFFSET))(this, KKIOLLOBKLN);
	}

	::System::Void PDCOCMEIMLL(::OKIICJKHGPP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::OKIICJKHGPP*))((::PBYTE)hIl2Cpp + JDLOHOEINJH_MCNHMKBOCFG_PDCOCMEIMLL_OFFSET))(this, KGJJFADDCOI);
	}
};
