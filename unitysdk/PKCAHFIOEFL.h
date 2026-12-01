#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define PKCAHFIOEFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18784CB0)
#define PKCAHFIOEFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18784B70)
#define PKCAHFIOEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18784CA0)

inline static constexpr unsigned int PKCAHFIOEFL_TypeDefinitionIndex = 43513;

class PKCAHFIOEFL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FBMPBCKLCEF; // 0x18
	::UnityEngine::GameObject* FIBNHCNENMK; // 0x20
	::UnityEngine::GameObject* OIHMFONCFGH; // 0x28
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x30
	::UnityEngine::GameObject* KODDAMIKKCM; // 0x38
	::UnityEngine::GameObject* HJMJHPJMMBN; // 0x40
	::UnityEngine::GameObject* JLLGEHJDFDA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCAHFIOEFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKCAHFIOEFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKCAHFIOEFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
