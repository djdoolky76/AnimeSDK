#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define AFHFNDFMFBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179B2F10)
#define AFHFNDFMFBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179B2D90)
#define AFHFNDFMFBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179B2B60)
#define AFHFNDFMFBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179B2F00)

inline static constexpr unsigned int AFHFNDFMFBJ_TypeDefinitionIndex = 73507;

class AFHFNDFMFBJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::EBCLJGKEICM* CNGHLAPALBJ; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::MoleMole::MonoGamepadNavigatableList* IKONJNGLECM; // 0x38
	::EBCLJGKEICM* BPNALEMHGPB; // 0x40
	::EBCLJGKEICM* NHPKDHHIFFM; // 0x48
	::EBCLJGKEICM* BCNODCMCKGM; // 0x50
	::EBCLJGKEICM* FJCBDOBOPMB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHFNDFMFBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHFNDFMFBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHFNDFMFBJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHFNDFMFBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
