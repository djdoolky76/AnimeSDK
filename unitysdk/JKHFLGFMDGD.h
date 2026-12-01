#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define JKHFLGFMDGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F16890)
#define JKHFLGFMDGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F167B0)
#define JKHFLGFMDGD__CTOR_OFFSET UNITYSDK_OFFSET(0x18F16880)

inline static constexpr unsigned int JKHFLGFMDGD_TypeDefinitionIndex = 87310;

class JKHFLGFMDGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MODLPJNJFNL; // 0x18
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x20
	::UnityEngine::Transform* FFKOOAJHLHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKHFLGFMDGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKHFLGFMDGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKHFLGFMDGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
