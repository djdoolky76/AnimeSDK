#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireAnalyticShape.h"
#include "unitysdk/NapFire/NapFireTool.h"

#define NAPFIRE_NAPFIREANALYTICCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D735D80)

namespace NapFire
{
	inline static constexpr unsigned int NapFireAnalyticCollider_TypeDefinitionIndex = 18104;

	class NapFireAnalyticCollider : public ::NapFire::NapFireTool
	{
	public:
		::NapFire::NapFireAnalyticShape Shape; // 0x18
		::System::Single TubeRadius; // 0x1C
		::System::Single Friction; // 0x20
		::System::Boolean InvertSdf; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREANALYTICCOLLIDER__CTOR_OFFSET))(this);
		}
	};
}
