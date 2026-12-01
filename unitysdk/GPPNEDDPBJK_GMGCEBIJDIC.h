#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class Mono3DModelRotateHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define GPPNEDDPBJK_GMGCEBIJDIC_CEEMMDOKOBI_OFFSET UNITYSDK_OFFSET(0x1686D060)
#define GPPNEDDPBJK_GMGCEBIJDIC_CPFACBJNKHF_OFFSET UNITYSDK_OFFSET(0x1686D030)
#define GPPNEDDPBJK_GMGCEBIJDIC_HDMDLIEEJHE_OFFSET UNITYSDK_OFFSET(0x1686D050)
#define GPPNEDDPBJK_GMGCEBIJDIC_IKCPIPJHCNF_OFFSET UNITYSDK_OFFSET(0x1686D070)
#define GPPNEDDPBJK_GMGCEBIJDIC_KHCFIKHPCNK_OFFSET UNITYSDK_OFFSET(0x1686D040)
#define GPPNEDDPBJK_GMGCEBIJDIC_OKOMMALGPDL_OFFSET UNITYSDK_OFFSET(0x1686D080)
#define GPPNEDDPBJK_GMGCEBIJDIC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1686CDF0)
#define GPPNEDDPBJK_GMGCEBIJDIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1686CD20)
#define GPPNEDDPBJK_GMGCEBIJDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1686CFA0)

inline static constexpr unsigned int GPPNEDDPBJK_GMGCEBIJDIC_TypeDefinitionIndex = 66272;

class GPPNEDDPBJK_GMGCEBIJDIC : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* MGABNOONMMM; // 0x0
	// static const ::System::String* AIJLJDOLIDD; // 0x0
	// static const ::System::String* CKGBAPDLILH; // 0x0
	::UnityEngine::UI::Extension::UIImgEventTrigger* _EGPJLLCEGIF_k__BackingField; // 0x28
	::MoleMole::Mono3DModelRotateHandler* _CFAIIHEOKBA_k__BackingField; // 0x30
	::UnityEngine::GameObject* _DPCLPAHOMFC_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void CPFACBJNKHF(::UnityEngine::UI::Extension::UIImgEventTrigger* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIImgEventTrigger*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_CPFACBJNKHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KHCFIKHPCNK(::MoleMole::Mono3DModelRotateHandler* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Mono3DModelRotateHandler*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_KHCFIKHPCNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIImgEventTrigger* HDMDLIEEJHE()
	{
		return ((::UnityEngine::UI::Extension::UIImgEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_HDMDLIEEJHE_OFFSET))(this);
	}

	::System::Void CEEMMDOKOBI(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_CEEMMDOKOBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_PBHNDPLMOKE_OFFSET))(this);
	}

	::MoleMole::Mono3DModelRotateHandler* IKCPIPJHCNF()
	{
		return ((::MoleMole::Mono3DModelRotateHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_IKCPIPJHCNF_OFFSET))(this);
	}

	::UnityEngine::GameObject* OKOMMALGPDL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_GMGCEBIJDIC_OKOMMALGPDL_OFFSET))(this);
	}
};
