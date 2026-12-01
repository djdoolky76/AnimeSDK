#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEBILPIICCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182B8AD0)
#define KEBILPIICCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182B88A0)
#define KEBILPIICCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182B84A0)
#define KEBILPIICCH__CTOR_OFFSET UNITYSDK_OFFSET(0x182B8AC0)

inline static constexpr unsigned int KEBILPIICCH_TypeDefinitionIndex = 42434;

class KEBILPIICCH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OKHMBOGBAAO; // 0x18
	::FBHGBBPGIDE* KIDIDCLMKOH; // 0x20
	::UnityEngine::Transform* AKJDCGLOOGM; // 0x28
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x30
	::FBHGBBPGIDE* GOALGHMPCCE; // 0x38
	::UnityEngine::Transform* JNPHMHDHGBB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AILGJPDBEFA; // 0x48
	::EBCLJGKEICM* BEFDODMGJFE; // 0x50
	::UnityEngine::Transform* ANNPMHPMJKC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x60
	::FBHGBBPGIDE* DEKDABFCFOB; // 0x68
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HDIPGAFBJMO; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JNMDFHGLJFE; // 0x80
	::UnityEngine::Transform* MMBOALEDELM; // 0x88
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x98
	::EBCLJGKEICM* DIMNGAKLEPB; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0xA8
	::FBHGBBPGIDE* KHCKLGHELOK; // 0xB0
	::FBHGBBPGIDE* OIFCKJFFHCF; // 0xB8
	::FBHGBBPGIDE* EPKAIPAGPEL; // 0xC0
	::EBCLJGKEICM* NBLDIFCFDJO; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBILPIICCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEBILPIICCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBILPIICCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEBILPIICCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
