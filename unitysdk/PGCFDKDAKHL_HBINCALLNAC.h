#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }

#define PGCFDKDAKHL_HBINCALLNAC_EPFICPKLNFP_OFFSET UNITYSDK_OFFSET(0x1310E580)
#define PGCFDKDAKHL_HBINCALLNAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1310E570)

inline static constexpr unsigned int PGCFDKDAKHL_HBINCALLNAC_TypeDefinitionIndex = 94498;

class PGCFDKDAKHL_HBINCALLNAC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_HBINCALLNAC__CTOR_OFFSET))(this);
	}

	::System::Void EPFICPKLNFP(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_HBINCALLNAC_EPFICPKLNFP_OFFSET))(this, GMMOMGHMCJI);
	}
};
