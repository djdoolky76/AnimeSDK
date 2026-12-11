#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_PLUGINS_OPTIONS_VECTOR3ARRAYOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD96AB00)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int Vector3ArrayOptions_TypeDefinitionIndex = 58428;

	struct alignas(8) Vector3ArrayOptions
	{
		::DG::Tweening::AxisConstraint axisConstraint; // 0x10
		::System::Boolean snapping; // 0x14
		::System::Byte _padding0[0x3];
		::Il2CppArray<::System::Single>* durations; // 0x18

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_VECTOR3ARRAYOPTIONS_RESET_OFFSET))(this);
		}
	};
}
