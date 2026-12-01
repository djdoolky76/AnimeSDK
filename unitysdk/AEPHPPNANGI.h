#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AEPHPPNANGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D110A40)
#define AEPHPPNANGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D110990)
#define AEPHPPNANGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D110710)
#define AEPHPPNANGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D110A30)

inline static constexpr unsigned int AEPHPPNANGI_TypeDefinitionIndex = 77822;

class AEPHPPNANGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GEKBPNKHNOE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BJGMMPNIEDK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ANDBPALGEFP; // 0x28
	::UnityEngine::Transform* LPAKFHCPJLC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MFDHGBHOJIP; // 0x40
	::MoleMole::MonoGamepadNestedListDelegate* JIJFCOFJGOP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KAMIMNOMMHN; // 0x50
	::MonoUITableScrollV2* EFODIDCHHHB; // 0x58
	::UnityEngine::Transform* IDLHMDEJANM; // 0x60
	::UnityEngine::Transform* DNAKEKDFDMK; // 0x68
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x70
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x78
	::EBCLJGKEICM* AMDCJEDENFC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPHPPNANGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEPHPPNANGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPHPPNANGI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEPHPPNANGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
