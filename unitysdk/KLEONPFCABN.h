#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define KLEONPFCABN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168D05C0)
#define KLEONPFCABN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168D04F0)
#define KLEONPFCABN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168D0350)
#define KLEONPFCABN__CTOR_OFFSET UNITYSDK_OFFSET(0x168D05B0)

inline static constexpr unsigned int KLEONPFCABN_TypeDefinitionIndex = 81763;

class KLEONPFCABN : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* OONCKHCCKFF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FEFEHNACEBM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x30
	::MoleMole::ImgTextParserBase* OHGEGCHDOLN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEONPFCABN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLEONPFCABN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEONPFCABN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLEONPFCABN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
