#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/SpiralMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define DG_TWEENING_PLUGINS_SPIRALOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD987E70)

namespace DG::Tweening::Plugins
{
	inline static constexpr unsigned int SpiralOptions_TypeDefinitionIndex = 61494;

	struct alignas(4) SpiralOptions
	{
		::System::Single depth; // 0x10
		::System::Single frequency; // 0x14
		::System::Single speed; // 0x18
		::DG::Tweening::SpiralMode mode; // 0x1C
		::System::Boolean snapping; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single unit; // 0x24
		::UnityEngine::Quaternion axisQ; // 0x28

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_SPIRALOPTIONS_RESET_OFFSET))(this);
		}
	};
}
