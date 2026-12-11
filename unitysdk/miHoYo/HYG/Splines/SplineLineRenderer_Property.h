#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineLineRenderer_PropertyType.h"

namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_PROPERTY_RESET_OFFSET UNITYSDK_OFFSET(0xA714A00)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_PROPERTY_SET_OFFSET UNITYSDK_OFFSET(0xA714820)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineLineRenderer_Property_TypeDefinitionIndex = 25845;

	struct alignas(8) SplineLineRenderer_Property
	{
		::System::String* name; // 0x10
		::miHoYo::HYG::Splines::SplineLineRenderer_PropertyType type; // 0x18
		::System::Boolean boolValue; // 0x1C
		::System::Boolean defaultBoolValue; // 0x1D
		::System::Byte _padding0[0x2];
		::System::Single floatValue; // 0x20
		::System::Single defaultFloatValue; // 0x24
		::UnityEngine::Color colorValue; // 0x28
		::UnityEngine::Color defaultColorValue; // 0x38
		::UnityEngine::Vector4 vectorValue; // 0x48
		::UnityEngine::Vector4 defaultVectorValue; // 0x58

		::System::Void Set(::UnityEngine::MaterialPropertyBlock* E1266DED78409A6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_PROPERTY_SET_OFFSET))(this, E1266DED78409A6E);
		}

		::System::Void Reset(::UnityEngine::MaterialPropertyBlock* E1266DED78409A6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_PROPERTY_RESET_OFFSET))(this, E1266DED78409A6E);
		}
	};
}
