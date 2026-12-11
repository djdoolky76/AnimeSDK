#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature_ShallowWaterPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature_ShallowWaterPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DC07B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DC0A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DC0B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x14DC0A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC0900)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_TypeDefinitionIndex = 47695;

	class ShallowWaterFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::System::Nullable_1<::System::Object*>* StaticGet_IndirectBrush()
		{
			return (::System::Nullable_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_TypeDefinitionIndex)->GetStaticField(0x96B8, 2);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Settings* settings; // 0x28
		::UnityEngine::Material* _canvasMaterial; // 0x30
		::UnityEngine::Material* _brushMaterial; // 0x38
		::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass* _shallowWaterPass; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_RESETSTATICS_OFFSET))();
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
