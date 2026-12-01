#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIVHSPlayerRoleWidgetController; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define OFPDKNEJGFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFC3A0F0)
#define OFPDKNEJGFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFC3A020)
#define OFPDKNEJGFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFC39ED0)
#define OFPDKNEJGFP__CTOR_OFFSET UNITYSDK_OFFSET(0xFC3A0E0)

inline static constexpr unsigned int OFPDKNEJGFP_TypeDefinitionIndex = 81110;

class OFPDKNEJGFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* KIKLPEMIKGN; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIVHSPlayerRoleWidgetController*>* JCGPBKEHIMC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPDKNEJGFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPDKNEJGFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPDKNEJGFP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPDKNEJGFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
