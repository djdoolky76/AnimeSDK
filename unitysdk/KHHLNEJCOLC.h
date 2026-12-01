#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KHHLNEJCOLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B5AE80)
#define KHHLNEJCOLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B5ADF0)
#define KHHLNEJCOLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B5ABB0)
#define KHHLNEJCOLC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B5AE70)

inline static constexpr unsigned int KHHLNEJCOLC_TypeDefinitionIndex = 85572;

class KHHLNEJCOLC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IAGLNDMFNBC; // 0x18
	::UnityEngine::RectTransform* LHNNKABIKJM; // 0x20
	::UnityEngine::RectTransform* NKMMFMOECMD; // 0x28
	::UnityEngine::RectTransform* DMHIEFMELNO; // 0x30
	::UnityEngine::RectTransform* MCIBAJAPECJ; // 0x38
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x40
	::UnityEngine::RectTransform* OCGDHDMNAAH; // 0x48
	::UnityEngine::RectTransform* DAGCLCOLADL; // 0x50
	::UnityEngine::RectTransform* PEJJHOGDJCK; // 0x58
	::UnityEngine::RectTransform* IDHNFMJMCLE; // 0x60
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x68
	::UnityEngine::RectTransform* DMJLFIALCLE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHLNEJCOLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHHLNEJCOLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHHLNEJCOLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHLNEJCOLC_OOMHGIGLFKE_OFFSET))(this);
	}
};
