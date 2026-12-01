#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FGLGNFPNEGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A911C0)
#define FGLGNFPNEGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A91130)
#define FGLGNFPNEGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A90F80)
#define FGLGNFPNEGM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A911B0)

inline static constexpr unsigned int FGLGNFPNEGM_TypeDefinitionIndex = 75998;

class FGLGNFPNEGM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNestedListDelegate* FGBFBKDIOBM; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::MonoUITableScrollV2* CNLKEDBHKNE; // 0x28
	::MoleMole::MonoGamepadNestedListDelegate* CGCPOKCODAF; // 0x30
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x38
	::MonoUITableScrollV2* HEDDPIPFLFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLGNFPNEGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGLGNFPNEGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLGNFPNEGM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGLGNFPNEGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
