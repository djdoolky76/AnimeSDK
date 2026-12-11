#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/UI/DebugUIHandlerFoldout.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering { class DebugUI_Table; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_GETCHILD_OFFSET UNITYSDK_OFFSET(0x14CB8E60)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14CB8C90)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CB9010)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_TRYGETCHILD_OFFSET UNITYSDK_OFFSET(0x14CB8C20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CB8410)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB8FE0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerRow_TypeDefinitionIndex = 54343;

	class DebugUIHandlerRow : public ::UnityEngine::Rendering::UI::DebugUIHandlerFoldout
	{
	public:
		::System::Single m_Timer; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_UPDATE_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean IsActive(::UnityEngine::Rendering::DebugUI_Table* BD91A5D348640D30, ::System::Int32 A49D34EC4D431153, ::UnityEngine::GameObject* E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Table*, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_ISACTIVE_OFFSET))(this, BD91A5D348640D30, A49D34EC4D431153, E2CEC2A6690E15E9);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_ONENABLE_OFFSET))(this);
		}

		::System::Boolean TryGetChild(::System::Int32 A49D34EC4D431153, ::UnityEngine::GameObject*& E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERROW_TRYGETCHILD_OFFSET))(this, A49D34EC4D431153, E2CEC2A6690E15E9);
		}
	};
}
