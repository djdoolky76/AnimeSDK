#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define IFEKNLDENAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B4A000)
#define IFEKNLDENAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B49E80)
#define IFEKNLDENAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B49FF0)

inline static constexpr unsigned int IFEKNLDENAO_TypeDefinitionIndex = 49932;

class IFEKNLDENAO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OMKHHMBJNNM; // 0x18
	::UnityEngine::GameObject* IJNJAFFFMDL; // 0x20
	::UnityEngine::GameObject* APJDGPKFBHE; // 0x28
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x30
	::UnityEngine::GameObject* EJHLEAKBJNP; // 0x38
	::UnityEngine::GameObject* LNEFBANFMBN; // 0x40
	::UnityEngine::GameObject* BGLJKODPDJB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFEKNLDENAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFEKNLDENAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFEKNLDENAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
