#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIBPItemIconRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
template <typename T> class DKHLMKMHCDN_1;

#define CEKOFJBIMFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12C25D80)
#define CEKOFJBIMFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12C25C70)
#define CEKOFJBIMFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12C25A70)
#define CEKOFJBIMFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12C25D70)

inline static constexpr unsigned int CEKOFJBIMFP_TypeDefinitionIndex = 76408;

class CEKOFJBIMFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIBPItemIconRowWidgetController*>* PCPOMKDGHEF; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* PHLPLALBPEA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKOFJBIMFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEKOFJBIMFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKOFJBIMFP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEKOFJBIMFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
