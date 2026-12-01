#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerMainTagWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define ODEEMJGNOFJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A7A930)
#define ODEEMJGNOFJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A7A830)
#define ODEEMJGNOFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A7A670)
#define ODEEMJGNOFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7A920)

inline static constexpr unsigned int ODEEMJGNOFJ_TypeDefinitionIndex = 87723;

class ODEEMJGNOFJ : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTagWidgetController*>* ABKMDHIBONE; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTagWidgetController*>* CHLPLAGFEHL; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTagWidgetController*>* CLPEKDDBILE; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTagWidgetController*>* OIIAMLLJHFG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEMJGNOFJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODEEMJGNOFJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEEMJGNOFJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODEEMJGNOFJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
