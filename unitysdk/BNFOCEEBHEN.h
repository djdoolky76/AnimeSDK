#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define BNFOCEEBHEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6702C0)
#define BNFOCEEBHEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6701C0)
#define BNFOCEEBHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6702B0)

inline static constexpr unsigned int BNFOCEEBHEN_TypeDefinitionIndex = 92866;

class BNFOCEEBHEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LIPJLPJINKF; // 0x18
	::UnityEngine::GameObject* OBGEBONMNJC; // 0x20
	::UnityEngine::Transform* AHAADOAOLDH; // 0x28
	::UnityEngine::Transform* ICNGLJPJHEL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFOCEEBHEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNFOCEEBHEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNFOCEEBHEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
