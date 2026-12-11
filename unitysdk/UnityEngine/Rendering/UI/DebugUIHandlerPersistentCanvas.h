#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Rendering { class DebugUI_Value; }
namespace UnityEngine::Rendering { class DebugUI_ValueTuple; }
namespace UnityEngine::Rendering::UI { class DebugUIHandlerValue; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CA9140)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14CA92F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_1_OFFSET UNITYSDK_OFFSET(0x14C75A00)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_OFFSET UNITYSDK_OFFSET(0x14C75E70)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA9320)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerPersistentCanvas_TypeDefinitionIndex = 54259;

	class DebugUIHandlerPersistentCanvas : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* panel; // 0x20
		::UnityEngine::RectTransform* valuePrefab; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::UI::DebugUIHandlerValue*>* m_Items; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* m_ValueTupleWidgets; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS__CTOR_OFFSET))(this);
		}

		::System::Void Toggle(::UnityEngine::Rendering::DebugUI_ValueTuple* ACB456207E27378A, ::System::Nullable_1<::System::Int32> E0B02F5254883786)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_ValueTuple*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_OFFSET))(this, ACB456207E27378A, E0B02F5254883786);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CLEAR_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_ISEMPTY_OFFSET))(this);
		}

		::System::Void Toggle_1(::UnityEngine::Rendering::DebugUI_Value* ACB456207E27378A, ::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Value*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_1_OFFSET))(this, ACB456207E27378A, AABB707A16112D7D);
		}
	};
}
