#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define COMMON_UTILS_SHAPEMEASURER_APPLYLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0xA83FB40)
#define COMMON_UTILS_SHAPEMEASURER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA83FA80)
#define COMMON_UTILS_SHAPEMEASURER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA83FC60)
#define COMMON_UTILS_SHAPEMEASURER__CTOR_OFFSET UNITYSDK_OFFSET(0xA83FD20)

namespace Common::Utils
{
	inline static constexpr unsigned int ShapeMeasurer_TypeDefinitionIndex = 3208;

	class ShapeMeasurer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Color gizmoColor; // 0x20
		::UnityEngine::Color wireColor; // 0x30
		::System::Boolean alwaysShow; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SHAPEMEASURER__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SHAPEMEASURER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void ApplyLocalMatrix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SHAPEMEASURER_APPLYLOCALMATRIX_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SHAPEMEASURER_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
