#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/NapFire/NapFireVoidShape.h"

#define NAPFIRE_NAPFIREVOID_FADESTRENGTH_OFFSET UNITYSDK_OFFSET(0x1D7698D0)
#define NAPFIRE_NAPFIREVOID_GET_FADEDEPTHWORLD_OFFSET UNITYSDK_OFFSET(0x1D744F60)
#define NAPFIRE_NAPFIREVOID__CTOR_OFFSET UNITYSDK_OFFSET(0x1D769980)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVoid_TypeDefinitionIndex = 18126;

	class NapFireVoid : public ::NapFire::NapFireTool
	{
	public:
		::NapFire::NapFireVoidShape Shape; // 0x18
		::System::Single RadiusWorld; // 0x1C
		::System::Single ColorDecay; // 0x20
		::System::Single VelocityDecay; // 0x24
		::System::Single Pressure; // 0x28
		::System::Boolean EnableFade; // 0x2C
		::System::Boolean FadeReverse; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Single FadeCurve; // 0x30
		::System::Single FadeMinStrength; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOID__CTOR_OFFSET))(this);
		}

		::System::Single get_FadeDepthWorld()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOID_GET_FADEDEPTHWORLD_OFFSET))(this);
		}

		::System::Single FadeStrength(::System::Single depth01)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOID_FADESTRENGTH_OFFSET))(this, depth01);
		}
	};
}
