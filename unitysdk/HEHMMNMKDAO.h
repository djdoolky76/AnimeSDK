#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define HEHMMNMKDAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3EEEE0)
#define HEHMMNMKDAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A3EEE10)
#define HEHMMNMKDAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3EECA0)
#define HEHMMNMKDAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EEED0)

inline static constexpr unsigned int HEHMMNMKDAO_TypeDefinitionIndex = 80405;

class HEHMMNMKDAO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KKHPAAKOKBN; // 0x18
	::UnityEngine::Transform* FIBNHCNENMK; // 0x20
	::UnityEngine::Animation* HBEAJPKBJPN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHMMNMKDAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHMMNMKDAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHMMNMKDAO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHMMNMKDAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
