#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
template <typename T> class GAHFEIFNJIF_1;

#define KLIFECLPLGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135CCBD0)
#define KLIFECLPLGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135CCA90)
#define KLIFECLPLGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135CC7D0)
#define KLIFECLPLGG__CTOR_OFFSET UNITYSDK_OFFSET(0x135CCBC0)

inline static constexpr unsigned int KLIFECLPLGG_TypeDefinitionIndex = 57494;

class KLIFECLPLGG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FBNHCBPGLGD; // 0x18
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x20
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x28
	::UnityEngine::RectTransform* IBDBABNFKLL; // 0x30
	::UnityEngine::RectTransform* KCAFFGIOGOD; // 0x38
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x40
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x48
	::FBHGBBPGIDE* LOEGAGKCGAD; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::EBCLJGKEICM* NJPDDONGKCM; // 0x68
	::UnityEngine::RectTransform* DLNHMDAOFFN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIFECLPLGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLIFECLPLGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIFECLPLGG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLIFECLPLGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
