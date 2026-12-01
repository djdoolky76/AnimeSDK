#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define KLPNKGCOEPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E82C50)
#define KLPNKGCOEPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E82BC0)
#define KLPNKGCOEPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E829E0)
#define KLPNKGCOEPE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E82C40)

inline static constexpr unsigned int KLPNKGCOEPE_TypeDefinitionIndex = 68915;

class KLPNKGCOEPE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadRegion* GMNPOBNBJCO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0x28
	::UnityEngine::GameObject* GFANNIFCJMA; // 0x30
	::JCDKDPFBJEG* FFKCIAIJCDL; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* DCDMEMGNCNA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPNKGCOEPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPNKGCOEPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPNKGCOEPE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPNKGCOEPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
