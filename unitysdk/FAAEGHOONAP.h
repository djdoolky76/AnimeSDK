#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FAAEGHOONAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156F37B0)
#define FAAEGHOONAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156F36A0)
#define FAAEGHOONAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156F34F0)
#define FAAEGHOONAP__CTOR_OFFSET UNITYSDK_OFFSET(0x156F37A0)

inline static constexpr unsigned int FAAEGHOONAP_TypeDefinitionIndex = 58663;

class FAAEGHOONAP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* JDMJIJFHKAC; // 0x30
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAEGHOONAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAAEGHOONAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAAEGHOONAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAEGHOONAP_OOMHGIGLFKE_OFFSET))(this);
	}
};
