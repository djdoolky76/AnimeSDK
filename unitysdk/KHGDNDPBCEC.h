#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KHGDNDPBCEC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BAD250)
#define KHGDNDPBCEC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BAD170)
#define KHGDNDPBCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAD240)

inline static constexpr unsigned int KHGDNDPBCEC_TypeDefinitionIndex = 53809;

class KHGDNDPBCEC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LEHPDAJBBOG; // 0x18
	::UnityEngine::RectTransform* JPMJPBGCKEE; // 0x20
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGDNDPBCEC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHGDNDPBCEC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHGDNDPBCEC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
