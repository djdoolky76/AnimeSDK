#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FJJKKKHGFGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1672B4D0)
#define FJJKKKHGFGD_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x1672B570)
#define FJJKKKHGFGD_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x1672B450)
#define FJJKKKHGFGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1672B390)
#define FJJKKKHGFGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1672B100)
#define FJJKKKHGFGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1672B4C0)

inline static constexpr unsigned int FJJKKKHGFGD_TypeDefinitionIndex = 95047;

class FJJKKKHGFGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x30
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0x38
	::UnityEngine::GameObject* LJMNHJPGDMC; // 0x40
	::EBCLJGKEICM* DBBGNMPILGD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PCJDGNNOECP; // 0x58
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x60
	::EBCLJGKEICM* FAOGKOGPGHD; // 0x68
	::UnityEngine::Transform* APGCACNJBEK; // 0x70
	::UnityEngine::UI::Text* JJHJPPPPAHF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKKKHGFGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJJKKKHGFGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + FJJKKKHGFGD_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJJKKKHGFGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJKKKHGFGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + FJJKKKHGFGD_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
