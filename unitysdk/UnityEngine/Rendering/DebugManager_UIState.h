#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugManager_UIMode.h"

#define UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE_GET_OPEN_OFFSET UNITYSDK_OFFSET(0x14C780B0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE_SET_OPEN_OFFSET UNITYSDK_OFFSET(0x14C74BE0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C74250)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugManager_UIState_TypeDefinitionIndex = 54119;

	class DebugManager_UIState : public ::System::Object
	{
	public:
		::System::Boolean m_Open; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::DebugManager_UIMode mode; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_open()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE_GET_OPEN_OFFSET))(this);
		}

		::System::Void set_open(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER_UISTATE_SET_OPEN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
