#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Rendering { class NapFireQueueRenderer_Entry; }
namespace NapFire::Rendering { class NapFireQueueRenderer_Preparation; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Shader; }

#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CANRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0x20F126C0)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x20F11950)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_COLLECTPREPARATIONS_OFFSET UNITYSDK_OFFSET(0x20F135B0)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CUBE_OFFSET UNITYSDK_OFFSET(0x20F12C70)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0x20F120C0)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_GETPREPARATION_OFFSET UNITYSDK_OFFSET(0x20F16640)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HANDLES_OFFSET UNITYSDK_OFFSET(0x20F12300)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HASPREPARATIONS_OFFSET UNITYSDK_OFFSET(0x20F12F50)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HASSUBMITTEDVOLUMES_OFFSET UNITYSDK_OFFSET(0x20F13220)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_NEEDSPREPARATION_OFFSET UNITYSDK_OFFSET(0x20F12E40)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_PRUNE_OFFSET UNITYSDK_OFFSET(0x20F15330)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x20F13950)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SHADER_OFFSET UNITYSDK_OFFSET(0x20F12940)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SUBMITCAMERA_OFFSET UNITYSDK_OFFSET(0x20F13DB0)
#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F16CD0)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireQueueRenderer_TypeDefinitionIndex = 18601;

	class NapFireQueueRenderer : public ::System::Object
	{
	public:
		static ::UnityEngine::Shader** StaticGet_shader()
		{
			return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F50);
		}
		static ::System::Collections::Generic::Dictionary_2<::NapFire::NapFireVolume*, ::System::Object*>** StaticGet_entries()
		{
			return (::System::Collections::Generic::Dictionary_2<::NapFire::NapFireVolume*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F58);
		}
		static ::System::Collections::Generic::List_1<::NapFire::NapFireVolume*>** StaticGet_stale()
		{
			return (::System::Collections::Generic::List_1<::NapFire::NapFireVolume*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F60);
		}
		static ::UnityEngine::Mesh** StaticGet_cube()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F68);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Camera*>** StaticGet_staleCameras()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F70);
		}
		static ::UnityEngine::Mesh** StaticGet_screenTriangle()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F78);
		}
		static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_frustumPlanes()
		{
			return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(NapFireQueueRenderer_TypeDefinitionIndex)->GetStaticField(0x7F80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER__CCTOR_OFFSET))();
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CLEAR_OFFSET))();
		}

		static ::System::Boolean Handles(::NapFire::NapFireVolume* volume, ::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::NapFire::NapFireVolume*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HANDLES_OFFSET))(volume, camera);
		}

		static ::System::Boolean NeedsPreparation(::NapFire::NapFireVolume* volume)
		{
			return ((::System::Boolean(*)(::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_NEEDSPREPARATION_OFFSET))(volume);
		}

		static ::System::Boolean HasPreparations(::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HASPREPARATIONS_OFFSET))(camera);
		}

		static ::System::Boolean HasSubmittedVolumes(::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_HASSUBMITTEDVOLUMES_OFFSET))(camera);
		}

		static ::System::Void CollectPreparations(::UnityEngine::Camera* camera, ::System::Collections::Generic::List_1<::System::Object*>* result)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_COLLECTPREPARATIONS_OFFSET))(camera, result);
		}

		static ::System::Boolean CanRenderCamera(::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CANRENDERCAMERA_OFFSET))(camera);
		}

		static ::UnityEngine::Shader* Shader()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SHADER_OFFSET))();
		}

		static ::UnityEngine::Mesh* Cube()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_CUBE_OFFSET))();
		}

		static ::UnityEngine::Mesh* ScreenTriangle()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SCREENTRIANGLE_OFFSET))();
		}

		static ::System::Void SubmitCamera(::UnityEngine::Camera* camera, ::System::Int32 width, ::System::Int32 height)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_SUBMITCAMERA_OFFSET))(camera, width, height);
		}

		static ::NapFire::Rendering::NapFireQueueRenderer_Preparation* GetPreparation(::NapFire::Rendering::NapFireQueueRenderer_Entry* entry, ::NapFire::NapFireVolume* volume, ::UnityEngine::Camera* camera, ::UnityEngine::Vector2Int size)
		{
			return ((::NapFire::Rendering::NapFireQueueRenderer_Preparation*(*)(::NapFire::Rendering::NapFireQueueRenderer_Entry*, ::NapFire::NapFireVolume*, ::UnityEngine::Camera*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_GETPREPARATION_OFFSET))(entry, volume, camera, size);
		}

		static ::System::Void Prune()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_PRUNE_OFFSET))();
		}

		static ::System::Void Destroy(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_DESTROY_OFFSET))(value);
		}
	};
}
