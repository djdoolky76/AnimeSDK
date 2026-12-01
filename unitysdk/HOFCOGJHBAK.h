#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCityMiniMenuButtonWidgetController; }
namespace UnityEngine { class Transform; }
template <typename T> class FJPHOODKIEN_1;

#define HOFCOGJHBAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173F7650)
#define HOFCOGJHBAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173F75A0)
#define HOFCOGJHBAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173F73C0)
#define HOFCOGJHBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x173F7640)

inline static constexpr unsigned int HOFCOGJHBAK_TypeDefinitionIndex = 66517;

class HOFCOGJHBAK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::Transform* ELOIKBCNCEM; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28
	::FJPHOODKIEN_1<::MoleMole::UIMainCityMiniMenuButtonWidgetController*>* MHJCJPAOCME; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFCOGJHBAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOFCOGJHBAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOFCOGJHBAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFCOGJHBAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
