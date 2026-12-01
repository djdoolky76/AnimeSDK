#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/BangbooPlayType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FGMEMAHOLPB;
namespace MoleMole::Battle { class Entity; }

#define CJIJEOOILCE_FJEDKHBOCOA_ALDAPONMMEE_OFFSET UNITYSDK_OFFSET(0x142C9DE0)
#define CJIJEOOILCE_FJEDKHBOCOA__CTOR_OFFSET UNITYSDK_OFFSET(0x142C9DD0)

inline static constexpr unsigned int CJIJEOOILCE_FJEDKHBOCOA_TypeDefinitionIndex = 64771;

class CJIJEOOILCE_FJEDKHBOCOA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* MKNBCJHCBOB; // 0x10
	::FGMEMAHOLPB* EANPKLGKFFK; // 0x18
	::MoleMole::Level::BangbooPlayType PJHMAFEPHNM; // 0x20
	::System::Int32 ENAMPHDPHPE; // 0x24
	::System::Single ICDOADAJLFI; // 0x28
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x2C
	::System::Boolean EOOJBPEKEFE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIJEOOILCE_FJEDKHBOCOA__CTOR_OFFSET))(this);
	}

	::System::Void ALDAPONMMEE(::MoleMole::Battle::Entity* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CJIJEOOILCE_FJEDKHBOCOA_ALDAPONMMEE_OFFSET))(this, CLNKAKKJGIA);
	}
};
