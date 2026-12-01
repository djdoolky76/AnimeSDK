#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MIHILDIGLMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1490DDC0)
#define MIHILDIGLMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1490DCF0)
#define MIHILDIGLMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1490DAD0)
#define MIHILDIGLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1490DDB0)

inline static constexpr unsigned int MIHILDIGLMA_TypeDefinitionIndex = 72511;

class MIHILDIGLMA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LPFHIJMBEAB; // 0x18
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0x28
	::UnityEngine::Transform* GMMBDFOPMAH; // 0x30
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x38
	::UnityEngine::RectTransform* EGENHHENMOM; // 0x40
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x48
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHILDIGLMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIHILDIGLMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHILDIGLMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIHILDIGLMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
