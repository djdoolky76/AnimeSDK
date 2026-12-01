#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKIGDMKKGBA_AEGIDMBHCHF_OFFSET UNITYSDK_OFFSET(0x1CB3E500)
#define IKIGDMKKGBA_BGPDMNMLOOG_OFFSET UNITYSDK_OFFSET(0x1CB3E520)
#define IKIGDMKKGBA_BPJICOGEBNE_OFFSET UNITYSDK_OFFSET(0x1CB3E4F0)
#define IKIGDMKKGBA_CFDDNGBACNK_OFFSET UNITYSDK_OFFSET(0x1CB3E530)
#define IKIGDMKKGBA_DMMCLADPEII_OFFSET UNITYSDK_OFFSET(0x1CB3E540)
#define IKIGDMKKGBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB3E550)
#define IKIGDMKKGBA_JNNBDHEFMHC_OFFSET UNITYSDK_OFFSET(0x1CB3E510)
#define IKIGDMKKGBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB3E410)
#define IKIGDMKKGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3E4E0)

inline static constexpr unsigned int IKIGDMKKGBA_TypeDefinitionIndex = 65678;

class IKIGDMKKGBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _HDDCLKBCEPB_k__BackingField; // 0x18
	::UnityEngine::GameObject* _NDACKOEKEIH_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _NAHDALKNNFD_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGDMKKGBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BPJICOGEBNE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_BPJICOGEBNE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AEGIDMBHCHF(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_AEGIDMBHCHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* JNNBDHEFMHC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_JNNBDHEFMHC_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* BGPDMNMLOOG()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_BGPDMNMLOOG_OFFSET))(this);
	}

	::System::Void CFDDNGBACNK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_CFDDNGBACNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* DMMCLADPEII()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_DMMCLADPEII_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKIGDMKKGBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
