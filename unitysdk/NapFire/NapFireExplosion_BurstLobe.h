#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireEmitter; }

#define NAPFIRE_NAPFIREEXPLOSION_BURSTLOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D741580)

namespace NapFire
{
	inline static constexpr unsigned int NapFireExplosion_BurstLobe_TypeDefinitionIndex = 18110;

	class NapFireExplosion_BurstLobe : public ::System::Object
	{
	public:
		::NapFire::NapFireEmitter* Source; // 0x10
		::UnityEngine::Vector3 Offset; // 0x18
		::System::Single RadiusScale; // 0x24
		::System::Single DensityScale; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEXPLOSION_BURSTLOBE__CTOR_OFFSET))(this);
		}
	};
}
