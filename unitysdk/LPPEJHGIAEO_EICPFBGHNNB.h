#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define LPPEJHGIAEO_EICPFBGHNNB_AJEFPNGEKPM_OFFSET UNITYSDK_OFFSET(0x12E72290)
#define LPPEJHGIAEO_EICPFBGHNNB_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x12E721C0)
#define LPPEJHGIAEO_EICPFBGHNNB_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x12E72270)
#define LPPEJHGIAEO_EICPFBGHNNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E721D0)
#define LPPEJHGIAEO_EICPFBGHNNB_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x12E72280)
#define LPPEJHGIAEO_EICPFBGHNNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E72100)
#define LPPEJHGIAEO_EICPFBGHNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x12E721B0)

inline static constexpr unsigned int LPPEJHGIAEO_EICPFBGHNNB_TypeDefinitionIndex = 80321;

class LPPEJHGIAEO_EICPFBGHNNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _AOEDNOMHLAA_k__BackingField; // 0x18
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* HKMLBGFLMLM()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_HKMLBGFLMLM_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void AJEFPNGEKPM(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_EICPFBGHNNB_AJEFPNGEKPM_OFFSET))(this, HNKPIJBBEMN);
	}
};
