#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define LBFIEAEIHCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14B01970)
#define LBFIEAEIHCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14B01870)
#define LBFIEAEIHCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B01570)
#define LBFIEAEIHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x14B01960)

inline static constexpr unsigned int LBFIEAEIHCL_TypeDefinitionIndex = 54615;

class LBFIEAEIHCL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::GameObject* FLFANBEECEE; // 0x20
	::UnityEngine::GameObject* EKFFEKOGMHG; // 0x28
	::EBCLJGKEICM* GMIPHDJOECL; // 0x30
	::MoleMole::MonoGamepadModule* DFJGPGPDPLI; // 0x38
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x40
	::MoleMole::MonoGamepadModule* JKKIPJOEHKG; // 0x48
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58
	::MoleMole::MonoGamepadNestedListDelegate* HNPPMMHHJII; // 0x60
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* CKOHHLAPEKK; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::UnityEngine::GameObject* MDFCPIOFDFN; // 0x80
	::JCDKDPFBJEG* CMKPGMPNLOE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFIEAEIHCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBFIEAEIHCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBFIEAEIHCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFIEAEIHCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
