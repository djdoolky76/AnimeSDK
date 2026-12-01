#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireForceMode.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NAPFIRE_NAPFIREFORCEFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D741590)

namespace NapFire
{
	inline static constexpr unsigned int NapFireForceField_TypeDefinitionIndex = 18112;

	class NapFireForceField : public ::NapFire::NapFireTool
	{
	public:
		::NapFire::NapFireForceMode Mode; // 0x18
		::System::Single Strength; // 0x1C
		::UnityEngine::Vector3 Direction; // 0x20
		::System::Single RandomScale; // 0x2C
		::System::Single AnimationSpeed; // 0x30
		::System::Boolean DirectionIsLocal; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single RadiusWorld; // 0x38
		::System::Single FalloffPower; // 0x3C
		::System::Single RingHalfHeight; // 0x40
		::System::Single RingSpeed; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREFORCEFIELD__CTOR_OFFSET))(this);
		}
	};
}
