#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenDepthPickManager_PickSession.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_CLEANUPSESSIONRESOURCES_OFFSET UNITYSDK_OFFSET(0x1F7870F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1F787180)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_FAILSESSIONCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1F786FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1F76B8E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_ONREADBACKREADY_OFFSET UNITYSDK_OFFSET(0x1F786E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_PICKWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1F7861E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_SETSHADER_OFFSET UNITYSDK_OFFSET(0x1F76B980)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1F786460)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F785E50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenDepthPickManager_TypeDefinitionIndex = 27070;

	class ScreenDepthPickManager : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::ScreenDepthPickManager** StaticGet_instance()
		{
			return (::UnityEngine::Rendering::Universal::ScreenDepthPickManager**)Il2CppClass::FromTypeDefinitionIndex(ScreenDepthPickManager_TypeDefinitionIndex)->GetStaticField(0x25380);
		}
		// static const ::System::Int32 MaxSessions = 0x4; // 0x0
		// static const ::System::Int32 MaxPicksPerDispatch = 0x10; // 0x0
		// static const ::System::Int32 GroupSize = 0x40; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* pending; // 0x10
		::Il2CppArray<::System::Object*>* sessions; // 0x18
		::UnityEngine::ComputeShader* pickShader; // 0x20
		::Il2CppArray<::UnityEngine::Vector2>* tmpUV; // 0x28
		::System::Int32 NameInvVP; // 0x30
		::System::Int32 launchIndex; // 0x34
		::System::Int32 NameInputUVs; // 0x38
		::System::Int32 NamePickCount; // 0x3C
		::System::Int32 NameResults; // 0x40
		::System::Int32 NameDepthTex; // 0x44
		::System::Int32 NameSampleTexelSize; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::ScreenDepthPickManager* GetInstance()
		{
			return ((::UnityEngine::Rendering::Universal::ScreenDepthPickManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_GETINSTANCE_OFFSET))();
		}

		::System::Void SetShader(::UnityEngine::ComputeShader* cs)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_SETSHADER_OFFSET))(this, cs);
		}

		::System::Void PickWorldPosition(::UnityEngine::Vector2 screenUV, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_PICKWORLDPOSITION_OFFSET))(this, screenUV, callback);
		}

		::System::Void Update(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Camera* camera)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_UPDATE_OFFSET))(this, cmd, camera);
		}

		::System::Void OnReadbackReady(::System::Int32 slot, ::UnityEngine::Rendering::AsyncGPUReadbackRequest req)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_ONREADBACKREADY_OFFSET))(this, slot, req);
		}

		static ::System::Void FailSessionCallbacks(::UnityEngine::Rendering::Universal::ScreenDepthPickManager_PickSession& session)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScreenDepthPickManager_PickSession&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_FAILSESSIONCALLBACKS_OFFSET))(session);
		}

		static ::System::Void CleanupSessionResources(::UnityEngine::Rendering::Universal::ScreenDepthPickManager_PickSession& session)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScreenDepthPickManager_PickSession&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_CLEANUPSESSIONRESOURCES_OFFSET))(session);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER_CLEANUP_OFFSET))(this);
		}
	};
}
