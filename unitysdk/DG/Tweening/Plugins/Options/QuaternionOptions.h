#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DG_TWEENING_PLUGINS_OPTIONS_QUATERNIONOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD976570)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int QuaternionOptions_TypeDefinitionIndex = 58466;

	struct alignas(4) QuaternionOptions
	{
		::DG::Tweening::RotateMode rotateMode; // 0x10
		::DG::Tweening::AxisConstraint axisConstraint; // 0x14
		::UnityEngine::Vector3 up; // 0x18
		::System::Boolean dynamicLookAt; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 dynamicLookAtWorldPosition; // 0x28

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_QUATERNIONOPTIONS_RESET_OFFSET))(this);
		}
	};
}
