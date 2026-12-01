#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define NNGHACPEPDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EFF300)
#define NNGHACPEPDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EFF260)
#define NNGHACPEPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x11EFF2F0)

inline static constexpr unsigned int NNGHACPEPDO_TypeDefinitionIndex = 46955;

class NNGHACPEPDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LDPAFEMLJIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGHACPEPDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNGHACPEPDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNGHACPEPDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
