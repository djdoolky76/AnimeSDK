#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IPICBAHKCML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB50960)
#define IPICBAHKCML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB50800)
#define IPICBAHKCML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB504A0)
#define IPICBAHKCML__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB50950)

inline static constexpr unsigned int IPICBAHKCML_TypeDefinitionIndex = 83757;

class IPICBAHKCML : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJGFMLJANOD; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Text* CIJJKKKJDFP; // 0x28
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x30
	::MoleMole::MonoGamepadCustomList* DEGGGLLFDHD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HLOLEJEPEMG; // 0x40
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x48
	::UnityEngine::Transform* HBALLKBNONL; // 0x50
	::MoleMole::MonoGamepadCustomList* PFIABLAEHJK; // 0x58
	::UnityEngine::GameObject* FAPINKGGHNL; // 0x60
	::EBCLJGKEICM* BOPEOJGBKPL; // 0x68
	::FBHGBBPGIDE* BHHGGCHPKAH; // 0x70
	::UnityEngine::GameObject* AJDMPNAHBEA; // 0x78
	::UnityEngine::Transform* CJGHEHBMNJI; // 0x80
	::UnityEngine::RectTransform* KKGNELGHELL; // 0x88
	::UnityEngine::RectTransform* GJPOJIIFJBE; // 0x90
	::EBCLJGKEICM* BCNODCMCKGM; // 0x98
	::UnityEngine::Animation* EGMLGFJHHHL; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0xA8
	::UnityEngine::Transform* MFBCPMKJMAL; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPICBAHKCML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPICBAHKCML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPICBAHKCML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPICBAHKCML_OOMHGIGLFKE_OFFSET))(this);
	}
};
