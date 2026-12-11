#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class DebugHandler; }
namespace UnityEngine::Rendering::Universal { class DebugRenderSetup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14E32DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14E32EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E32290)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugHandler_DebugRenderPassEnumerable_TypeDefinitionIndex = 47940;

	class DebugHandler_DebugRenderPassEnumerable : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* m_CommandBuffer; // 0x10
		::UnityEngine::Rendering::Universal::DebugHandler* m_DebugHandler; // 0x18
		::UnityEngine::Rendering::ScriptableRenderContext m_Context; // 0x20
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x28

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugHandler* FBC5DA21EA402524, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Rendering::FilteringSettings F7FC312EF2C33DE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugHandler*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE__CTOR_OFFSET))(this, FBC5DA21EA402524, EFF8DE3240CAF48C, BF2640122B9BF697, F7FC312EF2C33DE8);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Rendering::Universal::DebugRenderSetup*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Rendering::Universal::DebugRenderSetup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DEBUGRENDERPASSENUMERABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
