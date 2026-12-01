#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define NANINEPKLDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17219180)
#define NANINEPKLDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x172190B0)
#define NANINEPKLDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17218F00)
#define NANINEPKLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x17219170)

inline static constexpr unsigned int NANINEPKLDP_TypeDefinitionIndex = 62790;

class NANINEPKLDP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BKMGLPPMIBE; // 0x18
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x20
	::UnityEngine::Transform* FKJACPEMBGP; // 0x28
	::EBCLJGKEICM* PHABFLFCHJN; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANINEPKLDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NANINEPKLDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANINEPKLDP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NANINEPKLDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
