#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class GAHFEIFNJIF_1;

#define EOABJCCIDOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16228AE0)
#define EOABJCCIDOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16228A10)
#define EOABJCCIDOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16228810)
#define EOABJCCIDOI__CTOR_OFFSET UNITYSDK_OFFSET(0x16228AD0)

inline static constexpr unsigned int EOABJCCIDOI_TypeDefinitionIndex = 67466;

class EOABJCCIDOI : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HIAKOPMLMOH; // 0x18
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* HNDBIFDOIGB; // 0x28
	::UnityEngine::GameObject* DANIOOBJPEO; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOABJCCIDOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOABJCCIDOI_OOMHGIGLFKE_OFFSET))(this);
	}
};
