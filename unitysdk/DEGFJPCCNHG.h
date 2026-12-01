#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DEGFJPCCNHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191FBFF0)
#define DEGFJPCCNHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191FBEE0)
#define DEGFJPCCNHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191FBD30)
#define DEGFJPCCNHG__CTOR_OFFSET UNITYSDK_OFFSET(0x191FBFE0)

inline static constexpr unsigned int DEGFJPCCNHG_TypeDefinitionIndex = 56681;

class DEGFJPCCNHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JIKOEBNPAMP; // 0x18
	::FBHGBBPGIDE* MEJJCFEOEBO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FGHEDIKNPOF; // 0x28
	::FBHGBBPGIDE* EANCDIHFHDH; // 0x30
	::FBHGBBPGIDE* DNMOHBFEBAI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGFJPCCNHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEGFJPCCNHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGFJPCCNHG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEGFJPCCNHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
