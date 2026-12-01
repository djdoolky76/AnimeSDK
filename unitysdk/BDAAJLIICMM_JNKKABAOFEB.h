#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ParticleSystemShapeType.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Renderer; }

#define BDAAJLIICMM_JNKKABAOFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x199637A0)

inline static constexpr unsigned int BDAAJLIICMM_JNKKABAOFEB_TypeDefinitionIndex = 47286;

class BDAAJLIICMM_JNKKABAOFEB : public ::System::Object
{
public:
	::UnityEngine::Renderer* EILGFLKLFOB; // 0x10
	::UnityEngine::ParticleSystem* PBHPJMHNNDD; // 0x18
	::System::Single LCFOMOFEPMJ; // 0x20
	::UnityEngine::ParticleSystemShapeType NILANICIHCF; // 0x24
	::System::Boolean DLPFAIMFGBP; // 0x28
	::System::Boolean HBBLDMNHAND; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAAJLIICMM_JNKKABAOFEB__CTOR_OFFSET))(this);
	}
};
