#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ALPLCLBLDEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1370EF10)
#define ALPLCLBLDEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1370EE60)
#define ALPLCLBLDEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1370EB60)
#define ALPLCLBLDEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1370EF00)

inline static constexpr unsigned int ALPLCLBLDEL_TypeDefinitionIndex = 59181;

class ALPLCLBLDEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LODAPPLAKED; // 0x18
	::MoleMole::MonoGamepadNestedListDelegate* LAMNEBBHGLO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NJCPAOKOAAC; // 0x28
	::MonoUITableScrollV2* OLILMCFIDBM; // 0x30
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x40
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* ANDBPALGEFP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NFMAGMHHEGB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KAMIMNOMMHN; // 0x60
	::UnityEngine::Transform* HJIPKEENOKM; // 0x68
	::UnityEngine::Transform* ADHJIMJPEOL; // 0x70
	::UnityEngine::UI::Extension::UITabButton* JBJEMBLCPCH; // 0x78
	::MoleMole::MonoGamepadRegion* JNODPMJLJEJ; // 0x80
	::EBCLJGKEICM* HJLAMHGDDPL; // 0x88
	::UnityEngine::Transform* KOMMIHGLLKE; // 0x90
	::UnityEngine::UI::Extension::UITabButton* PCKINBFJLHP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPLCLBLDEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALPLCLBLDEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALPLCLBLDEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPLCLBLDEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
