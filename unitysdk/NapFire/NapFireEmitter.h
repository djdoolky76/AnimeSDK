#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterShape.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireBakedSdfAsset; }

#define NAPFIRE_NAPFIREEMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D73D6E0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireEmitter_TypeDefinitionIndex = 18108;

	class NapFireEmitter : public ::NapFire::NapFireTool
	{
	public:
		::System::Boolean Emitting; // 0x18
		::System::Boolean EmitOnStartOnly; // 0x19
		::System::Byte _padding0[0x2];
		::System::Single SmokeDensity; // 0x1C
		::System::Single PureSmokeDensity; // 0x20
		::System::Single Temperature; // 0x24
		::System::Single Fuel; // 0x28
		::NapFire::NapFireEmitterShape Shape; // 0x2C
		::NapFire::NapFireBakedSdfAsset* BakedSdf; // 0x30
		::System::Single BakedScale; // 0x38
		::System::Single SurfaceDistance; // 0x3C
		::System::Single TipSelection; // 0x40
		::System::Single TipSoftness; // 0x44
		::System::Boolean PreviewTipSelection; // 0x48
		::System::Byte _padding1[0x3];
		::System::Single RadiusWorld; // 0x4C
		::UnityEngine::Color Pigment; // 0x50
		::UnityEngine::Vector3 Velocity; // 0x60
		::System::Boolean VelocityIsLocal; // 0x6C
		::System::Boolean UseObjectVelocity; // 0x6D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREEMITTER__CTOR_OFFSET))(this);
		}
	};
}
