#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x8BA16D0)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABBSPHERE_OFFSET UNITYSDK_OFFSET(0x8BA17B0)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABBWORLD_OFFSET UNITYSDK_OFFSET(0x8BA1490)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABB_OFFSET UNITYSDK_OFFSET(0x8BA12C0)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8BA13F0)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8BA1210)
#define MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA16A0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int RendererBoundsDebugger_TypeDefinitionIndex = 20707;

	class RendererBoundsDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean alwaysVisualize; // 0x20
		::System::Boolean visualizeWorldAABB; // 0x21
		::System::Boolean visualizeSphereAABB; // 0x22
		::System::Byte _padding0[0x1];
		::UnityEngine::Color worldAABBColor; // 0x24
		::UnityEngine::Color sphereAABBColor; // 0x34
		::System::Byte _padding1[0x4];
		::UnityEngine::Renderer* m_Renderer; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void DrawBoundsAABBWorld()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABBWORLD_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_AWAKE_OFFSET))(this);
		}

		::System::Void DrawBoundsAABB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABB_OFFSET))(this);
		}

		::System::Void DrawBoundsAABBSphere()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_RENDERERBOUNDSDEBUGGER_DRAWBOUNDSAABBSPHERE_OFFSET))(this);
		}
	};
}
