#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HGAHEFGFJNP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178B6160)
#define HGAHEFGFJNP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178B6070)
#define HGAHEFGFJNP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178B5E40)
#define HGAHEFGFJNP__CTOR_OFFSET UNITYSDK_OFFSET(0x178B6150)

inline static constexpr unsigned int HGAHEFGFJNP_TypeDefinitionIndex = 85644;

class HGAHEFGFJNP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NENAKEFNIAO; // 0x18
	::FBHGBBPGIDE* GOLAGLIILGB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BPLEKMFEJEC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OMPFPMFMFKE; // 0x40
	::UnityEngine::Transform* KHHPOKFINDL; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::MonoUITableScrollV2* EJIGOOCHHFP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAHEFGFJNP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAHEFGFJNP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAHEFGFJNP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAHEFGFJNP_OOMHGIGLFKE_OFFSET))(this);
	}
};
