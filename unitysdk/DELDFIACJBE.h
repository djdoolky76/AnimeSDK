#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Dropdown; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Toggle; }
namespace UnityEngine::UI { class ToggleGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DELDFIACJBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17651390)
#define DELDFIACJBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x176511F0)
#define DELDFIACJBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17650E00)
#define DELDFIACJBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17651380)

inline static constexpr unsigned int DELDFIACJBE_TypeDefinitionIndex = 54872;

class DELDFIACJBE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::InputField* HFJODMOBHDI; // 0x18
	::UnityEngine::Transform* MOGAHNFDBEC; // 0x20
	::EBCLJGKEICM* OEBAMFMBLKE; // 0x28
	::UnityEngine::UI::Toggle* BGLPIOKIPBH; // 0x30
	::UnityEngine::UI::InputField* GDCGNIAJMFC; // 0x38
	::UnityEngine::UI::Toggle* GGLODINHOHI; // 0x40
	::EBCLJGKEICM* DOHBPBFCPGJ; // 0x48
	::EBCLJGKEICM* PDIFPJCKNAE; // 0x50
	::UnityEngine::UI::Toggle* CHKFGOPDBLH; // 0x58
	::EBCLJGKEICM* PKBDMMEIJNB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IAEPEFLFMNA; // 0x68
	::UnityEngine::GameObject* EGJIEMHCMDP; // 0x70
	::UnityEngine::UI::Dropdown* ACEMLNCNGEN; // 0x78
	::UnityEngine::GameObject* HGEKNBHBJLE; // 0x80
	::UnityEngine::UI::Button* CNOKDPBILPC; // 0x88
	::UnityEngine::UI::Toggle* NAPNJADJOGF; // 0x90
	::UnityEngine::UI::ToggleGroup* CGKLNELKIMH; // 0x98
	::EBCLJGKEICM* EFHNJKHDBHP; // 0xA0
	::EBCLJGKEICM* BHGHBCDANHD; // 0xA8
	::EBCLJGKEICM* KJMGFMEKCJE; // 0xB0
	::EBCLJGKEICM* EBKNDOLKMKJ; // 0xB8
	::UnityEngine::UI::Toggle* PEJCHMHJKBI; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* NEJDNMOLGHF; // 0xC8
	::UnityEngine::Transform* PDOGCLFDDMI; // 0xD0
	::UnityEngine::UI::Toggle* GLJLLHEECLH; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELDFIACJBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DELDFIACJBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELDFIACJBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DELDFIACJBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
