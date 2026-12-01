#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GNKHOCJIFCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x175435E0)
#define GNKHOCJIFCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x175434A0)
#define GNKHOCJIFCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17543220)
#define GNKHOCJIFCG__CTOR_OFFSET UNITYSDK_OFFSET(0x175435D0)

inline static constexpr unsigned int GNKHOCJIFCG_TypeDefinitionIndex = 74577;

class GNKHOCJIFCG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::Transform* DPAKCHIDJFJ; // 0x20
	::EBCLJGKEICM* JHBMDLNNABN; // 0x28
	::UnityEngine::RectTransform* DGOKEPAGAAD; // 0x30
	::UnityEngine::RectTransform* MDBKAGEIGBG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HFPFBLLLKAE; // 0x40
	::MoleMole::MonoGamepadModule* OEIOLLIFGLM; // 0x48
	::MoleMole::MonoGamepadModule* LBJFOIGBJCD; // 0x50
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x58
	::UnityEngine::Transform* JGHDDPCEEDC; // 0x60
	::EBCLJGKEICM* LJNJLBAILFO; // 0x68
	::UnityEngine::Animation* NENAKEFNIAO; // 0x70
	::EBCLJGKEICM* LODGEJGAJKF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKHOCJIFCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNKHOCJIFCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNKHOCJIFCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKHOCJIFCG_OOMHGIGLFKE_OFFSET))(this);
	}
};
