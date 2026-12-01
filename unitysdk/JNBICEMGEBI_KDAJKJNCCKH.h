#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JNBICEMGEBI_CCEEGPINPNN;
namespace MoleMole::Battle { class Entity; }

#define JNBICEMGEBI_KDAJKJNCCKH_LMKPHIGKLHP_OFFSET UNITYSDK_OFFSET(0x16B60720)
#define JNBICEMGEBI_KDAJKJNCCKH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B60710)

inline static constexpr unsigned int JNBICEMGEBI_KDAJKJNCCKH_TypeDefinitionIndex = 85772;

class JNBICEMGEBI_KDAJKJNCCKH : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10
	::JNBICEMGEBI_CCEEGPINPNN* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KDAJKJNCCKH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 LMKPHIGKLHP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_KDAJKJNCCKH_LMKPHIGKLHP_OFFSET))(this);
	}
};
