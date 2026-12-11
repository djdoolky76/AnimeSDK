#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Options/OrientType.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_PLUGINS_OPTIONS_PATHOPTIONS_RESET_OFFSET UNITYSDK_OFFSET(0xD96AA10)

namespace DG::Tweening::Plugins::Options
{
	inline static constexpr unsigned int PathOptions_TypeDefinitionIndex = 58425;

	struct alignas(8) PathOptions
	{
		::DG::Tweening::PathMode mode; // 0x10
		::DG::Tweening::Plugins::Options::OrientType orientType; // 0x14
		::DG::Tweening::AxisConstraint lockPositionAxis; // 0x18
		::DG::Tweening::AxisConstraint lockRotationAxis; // 0x1C
		::System::Boolean isClosedPath; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 lookAtPosition; // 0x24
		::UnityEngine::Transform* lookAtTransform; // 0x30
		::System::Single lookAhead; // 0x38
		::System::Boolean hasCustomForwardDirection; // 0x3C
		::System::Byte _padding1[0x3];
		::UnityEngine::Quaternion forward; // 0x40
		::System::Boolean useLocalPosition; // 0x50
		::System::Byte _padding2[0x7];
		::UnityEngine::Transform* parent; // 0x58
		::System::Boolean isRigidbody; // 0x60
		::System::Boolean isRigidbody2D; // 0x61
		::System::Boolean stableZRotation; // 0x62
		::System::Byte _padding3[0x1];
		::UnityEngine::Quaternion startupRot; // 0x64
		::System::Single startupZRot; // 0x74
		::System::Boolean addedExtraStartWp; // 0x78
		::System::Boolean addedExtraEndWp; // 0x79

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_OPTIONS_PATHOPTIONS_RESET_OFFSET))(this);
		}
	};
}
