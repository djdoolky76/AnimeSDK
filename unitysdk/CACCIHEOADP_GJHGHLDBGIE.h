#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class Mono3DModelRotateHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define CACCIHEOADP_GJHGHLDBGIE_CEEMMDOKOBI_OFFSET UNITYSDK_OFFSET(0x1B576B80)
#define CACCIHEOADP_GJHGHLDBGIE_CPFACBJNKHF_OFFSET UNITYSDK_OFFSET(0x1B576B90)
#define CACCIHEOADP_GJHGHLDBGIE_HDMDLIEEJHE_OFFSET UNITYSDK_OFFSET(0x1B576AC0)
#define CACCIHEOADP_GJHGHLDBGIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B576AD0)
#define CACCIHEOADP_GJHGHLDBGIE_IKCPIPJHCNF_OFFSET UNITYSDK_OFFSET(0x1B576BB0)
#define CACCIHEOADP_GJHGHLDBGIE_KHCFIKHPCNK_OFFSET UNITYSDK_OFFSET(0x1B576B70)
#define CACCIHEOADP_GJHGHLDBGIE_OKOMMALGPDL_OFFSET UNITYSDK_OFFSET(0x1B576BA0)
#define CACCIHEOADP_GJHGHLDBGIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B5769E0)
#define CACCIHEOADP_GJHGHLDBGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B576AB0)

inline static constexpr unsigned int CACCIHEOADP_GJHGHLDBGIE_TypeDefinitionIndex = 41256;

class CACCIHEOADP_GJHGHLDBGIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgEventTrigger* _EGPJLLCEGIF_k__BackingField; // 0x18
	::UnityEngine::GameObject* _DPCLPAHOMFC_k__BackingField; // 0x20
	::MoleMole::Mono3DModelRotateHandler* _CFAIIHEOKBA_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIImgEventTrigger* HDMDLIEEJHE()
	{
		return ((::UnityEngine::UI::Extension::UIImgEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_HDMDLIEEJHE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KHCFIKHPCNK(::MoleMole::Mono3DModelRotateHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Mono3DModelRotateHandler*))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_KHCFIKHPCNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CEEMMDOKOBI(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_CEEMMDOKOBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CPFACBJNKHF(::UnityEngine::UI::Extension::UIImgEventTrigger* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIImgEventTrigger*))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_CPFACBJNKHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* OKOMMALGPDL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_OKOMMALGPDL_OFFSET))(this);
	}

	::MoleMole::Mono3DModelRotateHandler* IKCPIPJHCNF()
	{
		return ((::MoleMole::Mono3DModelRotateHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACCIHEOADP_GJHGHLDBGIE_IKCPIPJHCNF_OFFSET))(this);
	}
};
