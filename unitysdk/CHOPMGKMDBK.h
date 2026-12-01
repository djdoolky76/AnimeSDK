#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define CHOPMGKMDBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192BDFE0)
#define CHOPMGKMDBK_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x192BE080)
#define CHOPMGKMDBK_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x192BDF60)
#define CHOPMGKMDBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x174C6160)
#define CHOPMGKMDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x192BDFD0)

inline static constexpr unsigned int CHOPMGKMDBK_TypeDefinitionIndex = 68421;

class CHOPMGKMDBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* MFAIPDGGOJE; // 0x18
	::UnityEngine::Transform* KKNENPOHNIM; // 0x20
	::UnityEngine::Animation* JEGGOAKKKLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOPMGKMDBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHOPMGKMDBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + CHOPMGKMDBK_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHOPMGKMDBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + CHOPMGKMDBK_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
