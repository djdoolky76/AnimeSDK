#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GNCAFDCPNHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BE3630)
#define GNCAFDCPNHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BE34E0)
#define GNCAFDCPNHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BE31B0)
#define GNCAFDCPNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE3620)

inline static constexpr unsigned int GNCAFDCPNHH_TypeDefinitionIndex = 56261;

class GNCAFDCPNHH : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* LNLKOGBDAHJ; // 0x18
	::FBHGBBPGIDE* DIAPFODPIOK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::Transform* PMGIEEMJHIM; // 0x38
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x40
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x48
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x50
	::UnityEngine::Transform* FIOAKBFJFLP; // 0x58
	::MoleMole::MonoGamepadSelectable* CGHCKGDBPKF; // 0x60
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x68
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x70
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x78
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x80
	::UnityEngine::Transform* ADILHDFEOPG; // 0x88
	::UnityEngine::Transform* GEODIKLJBGF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCAFDCPNHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCAFDCPNHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCAFDCPNHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCAFDCPNHH_OOMHGIGLFKE_OFFSET))(this);
	}
};
