#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tool { class TrajectoryBufferDriver; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD263B20)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_CREATELINE_OFFSET UNITYSDK_OFFSET(0xD263CD0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_CREATEUNLITMATERIAL_OFFSET UNITYSDK_OFFSET(0xD263EE0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_DESTROYLINE_OFFSET UNITYSDK_OFFSET(0xD2639C0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD263280)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD2640D0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_UPDATEBONELINE_OFFSET UNITYSDK_OFFSET(0xD263700)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_UPDATETRAILLINE_OFFSET UNITYSDK_OFFSET(0xD2633A0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD263240)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferVisualizer_TypeDefinitionIndex = 17766;

	class TrajectoryBufferVisualizer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Color trailColor; // 0x20
		::System::Single trailWidth; // 0x30
		::UnityEngine::Color boneColor; // 0x34
		::System::Single boneWidth; // 0x44
		::System::Boolean drawTrail; // 0x48
		::System::Boolean drawBones; // 0x49
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Tool::TrajectoryBufferDriver* _chain; // 0x50
		::UnityEngine::LineRenderer* _trailLine; // 0x58
		::UnityEngine::LineRenderer* _boneLine; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UpdateBoneLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_UPDATEBONELINE_OFFSET))(this);
		}

		static ::System::Void DestroyLine(::UnityEngine::LineRenderer* A2C7B7EB0E787048)
		{
			return ((::System::Void(*)(::UnityEngine::LineRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_DESTROYLINE_OFFSET))(A2C7B7EB0E787048);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_AWAKE_OFFSET))(this);
		}

		static ::UnityEngine::Material* CreateUnlitMaterial(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_CREATEUNLITMATERIAL_OFFSET))(E82EDB15B6C516A7);
		}

		static ::UnityEngine::LineRenderer* CreateLine(::System::String* B73FF9059E6EE8A6, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single A3E33A54D93E6797)
		{
			return ((::UnityEngine::LineRenderer*(*)(::System::String*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_CREATELINE_OFFSET))(B73FF9059E6EE8A6, E82EDB15B6C516A7, A3E33A54D93E6797);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_ONDESTROY_OFFSET))(this);
		}

		::System::Void UpdateTrailLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERVISUALIZER_UPDATETRAILLINE_OFFSET))(this);
		}
	};
}
