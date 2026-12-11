#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalCachedChunk; }
namespace UnityEngine::Rendering::Universal { class DecalDrawCallChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityChunk; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAWINSTANCED_1_OFFSET UNITYSDK_OFFSET(0x14DCAE90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAWINSTANCED_OFFSET UNITYSDK_OFFSET(0x14DCA220)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAW_1_OFFSET UNITYSDK_OFFSET(0x14DCA5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAW_OFFSET UNITYSDK_OFFSET(0x14DC9D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DCAD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_2_OFFSET UNITYSDK_OFFSET(0x14DCB250)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_3_OFFSET UNITYSDK_OFFSET(0x14DB4C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DCA0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x14DCB220)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_GET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14DCB240)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_SET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14DCA0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCB1A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalDrawSystem_TypeDefinitionIndex = 47707;

	class DecalDrawSystem : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_EntityManager; // 0x10
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_NormalToDecals; // 0x18
		::Il2CppArray<::System::Single>* m_DecalLayerMasks; // 0x20
		::UnityEngine::Rendering::ProfilingSampler* m_Sampler; // 0x28
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_WorldToDecals; // 0x30
		::UnityEngine::Material* _overrideMaterial_k__BackingField; // 0x38

		::System::Void _ctor(::System::String* E125C78B41575D2B, ::UnityEngine::Rendering::Universal::DecalEntityManager* E2A68BFF96216418)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::DecalEntityManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM__CTOR_OFFSET))(this, E125C78B41575D2B, E2A68BFF96216418);
		}

		::System::Void Draw(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAW_OFFSET))(this, BA7C6ED53DB25D8F, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2, A49A55C10B2E1BEE);
		}

		::System::Void set_overrideMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_SET_OVERRIDEMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_OFFSET))(this, F8200853BC1864A9, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2, A8641AFB2F850245);
		}

		::System::Void Draw_1(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAW_1_OFFSET))(this, F8200853BC1864A9, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_1_OFFSET))(this, BA7C6ED53DB25D8F, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2, A8641AFB2F850245);
		}

		::UnityEngine::Material* GetMaterial(::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_GETMATERIAL_OFFSET))(this, A52C5A3F05A32614);
		}

		::UnityEngine::Material* get_overrideMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_GET_OVERRIDEMATERIAL_OFFSET))(this);
		}

		::System::Void Execute_2(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_2_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Void DrawInstanced(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAWINSTANCED_OFFSET))(this, F8200853BC1864A9, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2);
		}

		::System::Void Execute_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_EXECUTE_3_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void DrawInstanced_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::DecalEntityChunk* A52C5A3F05A32614, ::UnityEngine::Rendering::Universal::DecalCachedChunk* E278A603001BEDF5, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk* A8F55111F4AD1AC2, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::DecalEntityChunk*, ::UnityEngine::Rendering::Universal::DecalCachedChunk*, ::UnityEngine::Rendering::Universal::DecalDrawCallChunk*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALDRAWSYSTEM_DRAWINSTANCED_1_OFFSET))(this, BA7C6ED53DB25D8F, A52C5A3F05A32614, E278A603001BEDF5, A8F55111F4AD1AC2, A49A55C10B2E1BEE);
		}
	};
}
