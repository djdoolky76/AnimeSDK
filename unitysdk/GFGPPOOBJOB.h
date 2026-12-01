#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define GFGPPOOBJOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x138B8CE0)
#define GFGPPOOBJOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138B8BF0)
#define GFGPPOOBJOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138B8A60)
#define GFGPPOOBJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x138B8CD0)

inline static constexpr unsigned int GFGPPOOBJOB_TypeDefinitionIndex = 84289;

class GFGPPOOBJOB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BEKMKNAPGLN; // 0x18
	::UnityEngine::Transform* ILDHIFIBFNG; // 0x20
	::FBHGBBPGIDE* JKADKPLOLBI; // 0x28
	::UnityEngine::Transform* KCKHIBHAPFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGPPOOBJOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFGPPOOBJOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFGPPOOBJOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGPPOOBJOB_OOMHGIGLFKE_OFFSET))(this);
	}
};
