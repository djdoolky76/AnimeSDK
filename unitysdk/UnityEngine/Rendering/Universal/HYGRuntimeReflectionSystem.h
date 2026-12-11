#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/ScriptableRuntimeReflectionSystem.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_CHECKANDRELOADRESOURCES_OFFSET UNITYSDK_OFFSET(0x14DCBEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DCC200)
#define UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_PREFILTERPROBES_OFFSET UNITYSDK_OFFSET(0x14DCC0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_TICKREALTIMEPROBES_OFFSET UNITYSDK_OFFSET(0x14DCBDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCC240)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HYGRuntimeReflectionSystem_TypeDefinitionIndex = 47710;

	class HYGRuntimeReflectionSystem : public ::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystem
	{
	public:
		static ::System::Boolean* StaticGet_debugForceReblitAll()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGRuntimeReflectionSystem_TypeDefinitionIndex)->GetStaticField(0x8CA0, 1);
		}
		static ::System::Boolean* StaticGet_debugBlitSolidColor()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGRuntimeReflectionSystem_TypeDefinitionIndex)->GetStaticField(0x8CA1, 1);
		}
		static ::System::Boolean* StaticGet_debugSkipClearOnAlloc()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGRuntimeReflectionSystem_TypeDefinitionIndex)->GetStaticField(0x8CA2, 1);
		}
		::UnityEngine::ComputeShader* m_PrefilterCS; // 0x10
		::UnityEngine::RenderTexture* m_TempAtlas; // 0x18
		::UnityEngine::RenderTexture* m_Atlas; // 0x20
		::System::Int32 m_LastTickedFrame; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Boolean TickRealtimeProbes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_TICKREALTIMEPROBES_OFFSET))(this);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_INITIALIZE_OFFSET))();
		}

		::System::Boolean CheckAndReloadResources()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_CHECKANDRELOADRESOURCES_OFFSET))(this);
		}

		::System::Void PrefilterProbes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HYGRUNTIMEREFLECTIONSYSTEM_PREFILTERPROBES_OFFSET))(this);
		}
	};
}
