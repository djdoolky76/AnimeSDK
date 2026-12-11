#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class DebugHandler; }
namespace UnityEngine::Rendering::Universal { class DebugRenderSetup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E33050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14E32EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14E32F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14E33020)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14E32F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14E32F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14E32E70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugHandler_DebugRenderPassEnumerable_Enumerator_TypeDefinitionIndex = 47939;

	class DebugHandler_DebugRenderPassEnumerable_Enumerator : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugRenderSetup* _Current_k__BackingField; // 0x10
		::UnityEngine::Rendering::CommandBuffer* m_CommandBuffer; // 0x18
		::UnityEngine::Rendering::Universal::DebugHandler* m_DebugHandler; // 0x20
		::System::Int32 m_Index; // 0x28
		::System::Int32 m_NumIterations; // 0x2C
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x30
		::UnityEngine::Rendering::ScriptableRenderContext m_Context; // 0x48

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugHandler* FBC5DA21EA402524, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Rendering::FilteringSettings F7FC312EF2C33DE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugHandler*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR__CTOR_OFFSET))(this, FBC5DA21EA402524, EFF8DE3240CAF48C, BF2640122B9BF697, F7FC312EF2C33DE8);
		}

		::UnityEngine::Rendering::Universal::DebugRenderSetup* get_Current()
		{
			return ((::UnityEngine::Rendering::Universal::DebugRenderSetup*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void set_Current(::UnityEngine::Rendering::Universal::DebugRenderSetup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugRenderSetup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_SET_CURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_ENUMERATOR_DISPOSE_OFFSET))(this);
		}
	};
}
