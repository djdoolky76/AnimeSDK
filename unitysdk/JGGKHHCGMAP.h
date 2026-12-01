#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JGGKHHCGMAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFECEDE0)
#define JGGKHHCGMAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFECECD0)
#define JGGKHHCGMAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFECEA70)
#define JGGKHHCGMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xFECEDD0)

inline static constexpr unsigned int JGGKHHCGMAP_TypeDefinitionIndex = 48825;

class JGGKHHCGMAP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ICKEKEBJFPG; // 0x20
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x28
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x30
	::UnityEngine::Transform* DIIAJONIEMP; // 0x38
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x40
	::UnityEngine::Transform* KHHPOKFINDL; // 0x48
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* GPGNIFNAODD; // 0x58
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x60
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x68
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGKHHCGMAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGGKHHCGMAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGGKHHCGMAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGKHHCGMAP_OOMHGIGLFKE_OFFSET))(this);
	}
};
