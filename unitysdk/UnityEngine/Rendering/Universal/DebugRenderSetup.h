#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering; }
namespace UnityEngine::Rendering::Universal { class DebugHandler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_BEGIN_OFFSET UNITYSDK_OFFSET(0x14E414A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_CREATEDRAWINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E31970)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E32FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_END_OFFSET UNITYSDK_OFFSET(0x14E41400)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GETRENDERSTATEBLOCK_OFFSET UNITYSDK_OFFSET(0x14E31AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_LIGHTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E413D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_MATERIALSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E415E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_RENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E415B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP__CTOR_OFFSET UNITYSDK_OFFSET(0x14E32FF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugRenderSetup_TypeDefinitionIndex = 47957;

	class DebugRenderSetup : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugHandler* m_DebugHandler; // 0x10
		::UnityEngine::Rendering::CommandBuffer* m_CommandBuffer; // 0x18
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x20
		::System::Int32 m_Index; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::ScriptableRenderContext m_Context; // 0x40

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugHandler* FBC5DA21EA402524, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::FilteringSettings F7FC312EF2C33DE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugHandler*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP__CTOR_OFFSET))(this, FBC5DA21EA402524, EFF8DE3240CAF48C, BF2640122B9BF697, A49D34EC4D431153, F7FC312EF2C33DE8);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* get_LightingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_LIGHTINGSETTINGS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderStateBlock GetRenderStateBlock(::UnityEngine::Rendering::RenderStateBlock BEB1089365F5730D)
		{
			return ((::UnityEngine::Rendering::RenderStateBlock(*)(::PVOID, ::UnityEngine::Rendering::RenderStateBlock))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GETRENDERSTATEBLOCK_OFFSET))(this, BEB1089365F5730D);
		}

		::UnityEngine::Rendering::DrawingSettings CreateDrawingSettings(::UnityEngine::Rendering::DrawingSettings FB7F006E8DECA17D)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::PVOID, ::UnityEngine::Rendering::DrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_CREATEDRAWINGSETTINGS_OFFSET))(this, FB7F006E8DECA17D);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* get_MaterialSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_MATERIALSETTINGS_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_END_OFFSET))(this);
		}

		::System::Void Begin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_BEGIN_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* get_RenderingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGRENDERSETUP_GET_RENDERINGSETTINGS_OFFSET))(this);
		}
	};
}
