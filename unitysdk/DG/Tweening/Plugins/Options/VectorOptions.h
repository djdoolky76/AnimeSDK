#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_VECTOROPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD987E60)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int VectorOptions_TypeDefinitionIndex = 58520;

	struct alignas(4) VectorOptions
	{
		::DG::Tweening::AxisConstraint axisConstraint; // 0x10
		::System::Boolean snapping; // 0x14

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_VECTOROPTIONS_RESET_OFFSET))(this);
		}
	};
}
