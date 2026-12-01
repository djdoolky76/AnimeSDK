#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoCinemaDateSelectItemConfig; }
namespace MoleMole { class UICinemaPlayBubble04NormalWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define JNMOJOIBHCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C55B90)
#define JNMOJOIBHCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C55990)
#define JNMOJOIBHCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C55540)
#define JNMOJOIBHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x19C55B80)

inline static constexpr unsigned int JNMOJOIBHCD_TypeDefinitionIndex = 52698;

class JNMOJOIBHCD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JGLOLLFPFCC; // 0x18
	::EBCLJGKEICM* HPHPKKLMILP; // 0x20
	::MoleMole::MonoCinemaDateSelectItemConfig* KNODAIMCANO; // 0x28
	::UnityEngine::RectTransform* BCJKIIMNIOJ; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* HGAAFIKOHJC; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* NPFMJGCNHIH; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* EHNBLBKIMHM; // 0x48
	::EBCLJGKEICM* CCIABMKAJJI; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* AHGALGPOJGK; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UICinemaPlayBubble04NormalWidgetController*>* JIDDJNGICOE; // 0x60
	::JCDKDPFBJEG* JNKAKBHKGPF; // 0x68
	::EFDJPODAPIJ* FIKFMAHJFEJ; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* IBOECADNFNI; // 0x78
	::GAHFEIFNJIF_1<::System::Object*>* OANADMMIGCE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMOJOIBHCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
