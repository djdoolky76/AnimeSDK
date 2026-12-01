#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GBAPGFHJIBK_JHJBKDPMNBM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x13B802F0)
#define GBAPGFHJIBK_JHJBKDPMNBM_EEIPGKDCLNA_OFFSET UNITYSDK_OFFSET(0x13B802D0)
#define GBAPGFHJIBK_JHJBKDPMNBM_HBDLKHKBBEN_OFFSET UNITYSDK_OFFSET(0x13B80300)
#define GBAPGFHJIBK_JHJBKDPMNBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B80230)
#define GBAPGFHJIBK_JHJBKDPMNBM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x13B80220)
#define GBAPGFHJIBK_JHJBKDPMNBM_LMOPNKFOJEL_OFFSET UNITYSDK_OFFSET(0x13B80210)
#define GBAPGFHJIBK_JHJBKDPMNBM_OGKHLFHMGAE_OFFSET UNITYSDK_OFFSET(0x13B802E0)
#define GBAPGFHJIBK_JHJBKDPMNBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B80130)
#define GBAPGFHJIBK_JHJBKDPMNBM__CTOR_OFFSET UNITYSDK_OFFSET(0x13B80200)

inline static constexpr unsigned int GBAPGFHJIBK_JHJBKDPMNBM_TypeDefinitionIndex = 46153;

class GBAPGFHJIBK_JHJBKDPMNBM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _NNCGJNJNOHI_k__BackingField; // 0x18
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _HMCNEJBIOCA_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LMOPNKFOJEL(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_LMOPNKFOJEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EEIPGKDCLNA()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_EEIPGKDCLNA_OFFSET))(this);
	}

	::System::Void OGKHLFHMGAE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_OGKHLFHMGAE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HBDLKHKBBEN()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPGFHJIBK_JHJBKDPMNBM_HBDLKHKBBEN_OFFSET))(this);
	}
};
