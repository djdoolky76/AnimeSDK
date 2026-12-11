#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_PARTICLEFEETMIRROR__CTOR_OFFSET UNITYSDK_OFFSET(0x859D8D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleFeetMirror_TypeDefinitionIndex = 73;

	class ParticleFeetMirror : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEFEETMIRROR__CTOR_OFFSET))(this);
		}
	};
}
