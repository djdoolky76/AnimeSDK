#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define GODMEAONJOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1889C910)
#define GODMEAONJOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1889C840)
#define GODMEAONJOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1889C6F0)
#define GODMEAONJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1889C900)

inline static constexpr unsigned int GODMEAONJOB_TypeDefinitionIndex = 75108;

class GODMEAONJOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODMEAONJOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GODMEAONJOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODMEAONJOB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GODMEAONJOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
