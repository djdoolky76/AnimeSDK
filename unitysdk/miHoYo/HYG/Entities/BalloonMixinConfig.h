#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DeflateSpeedCurve.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEA1D50)
#define MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA1CB0)
#define MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEA1FB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BalloonMixinConfig_TypeDefinitionIndex = 11029;

	class BalloonMixinConfig
	{
	public:
		::System::UInt32 bezierCurveId; // 0x10
		::System::Boolean autoPlay; // 0x14
		::System::Boolean idleFloat; // 0x15
		::System::Boolean landingUnitByFootprint; // 0x16
		::System::Byte _padding0[0x1];
		::System::Single floatAwayRiseHeight; // 0x18
		::UnityEngine::Vector3 anchorLocalOffset; // 0x1C
		::System::Single ropeLength; // 0x28
		::System::Single floatingStiffness; // 0x2C
		::System::Int32 landingPlayerDistThreshold; // 0x30
		::System::Single deflateFlyTime; // 0x34
		::System::Single bobFrequency; // 0x38
		::System::Boolean keepRopeTaut; // 0x3C
		::miHoYo::HYG::Entities::DeflateSpeedCurve deflateSpeedCurve; // 0x3D
		::System::Single floatAwayRiseSpeed; // 0x40
		::System::Single explodeDuration; // 0x44
		::System::Single swayAmplitude; // 0x48
		::System::Single deflateTiltAngle; // 0x4C
		::System::Single landingMaxHeightDiff; // 0x50
		::System::Int32 landingDropRange; // 0x54
		::System::Single bobAmplitude; // 0x58
		::System::Single deflateTiltLerpSpeed; // 0x5C
		::System::Single targetDeflateTiltAngle; // 0x60
		::System::Single deflatingStiffness; // 0x64
		::System::Single floatingDamping; // 0x68
		::System::Single floatAwayMaxTime; // 0x6C
		::System::Single deflatingDamping; // 0x70
		::System::Single swayFrequency; // 0x74
		::System::Int32 landingDropLineWidth; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BALLOONMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
