#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define JBMPEAHNOBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A1721D0)
#define JBMPEAHNOBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A1720E0)
#define JBMPEAHNOBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A171F70)
#define JBMPEAHNOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1721C0)

inline static constexpr unsigned int JBMPEAHNOBH_TypeDefinitionIndex = 53626;

class JBMPEAHNOBH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JHBMDLNNABN; // 0x18
	::UnityEngine::Animation* NENAKEFNIAO; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMPEAHNOBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBMPEAHNOBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBMPEAHNOBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMPEAHNOBH_OOMHGIGLFKE_OFFSET))(this);
	}
};
