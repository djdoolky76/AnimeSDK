#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ANKHIAJDCCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13837A20)
#define ANKHIAJDCCI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13837970)
#define ANKHIAJDCCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138376A0)
#define ANKHIAJDCCI__CTOR_OFFSET UNITYSDK_OFFSET(0x13837A10)

inline static constexpr unsigned int ANKHIAJDCCI_TypeDefinitionIndex = 90591;

class ANKHIAJDCCI : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GBJGEOEAIAB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BALAGNJKBAE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JFKAGIDLPAC; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KHPKLJIHFHL; // 0x38
	::UnityEngine::GameObject* HJPOHPHNPJB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* OGIDHBGLJOG; // 0x48
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DCAEIOLDFHI; // 0x58
	::MoleMole::UIGeneralButtonController* FDJLLJGFMPC; // 0x60
	::EBCLJGKEICM* POPCAENAMIE; // 0x68
	::UnityEngine::GameObject* NNAEDLKFHDI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HDDBGONNECH; // 0x78
	::MoleMole::UIGeneralButtonController* CMHAJBOMIDI; // 0x80
	::MonoUITableScrollV2* PKMDNKKDHIH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKHIAJDCCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKHIAJDCCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKHIAJDCCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKHIAJDCCI_OOMHGIGLFKE_OFFSET))(this);
	}
};
