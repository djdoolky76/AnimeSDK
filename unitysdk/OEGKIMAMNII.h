#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OEGKIMAMNII_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A0B830)
#define OEGKIMAMNII_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A0B730)
#define OEGKIMAMNII_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A0B440)
#define OEGKIMAMNII__CTOR_OFFSET UNITYSDK_OFFSET(0x17A0B820)

inline static constexpr unsigned int OEGKIMAMNII_TypeDefinitionIndex = 73014;

class OEGKIMAMNII : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HICIAJHHNIH; // 0x18
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x20
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x28
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x30
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x38
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x40
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* CCJPKHOFIMO; // 0x50
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x58
	::FBHGBBPGIDE* DLBMCFNEODD; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* EAJDIJPLCJI; // 0x68
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x70
	::UnityEngine::GameObject* PMNLDKFNADM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKIMAMNII__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGKIMAMNII_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGKIMAMNII_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKIMAMNII_OOMHGIGLFKE_OFFSET))(this);
	}
};
