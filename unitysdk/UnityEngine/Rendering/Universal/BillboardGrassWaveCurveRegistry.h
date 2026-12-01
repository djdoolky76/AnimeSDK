#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BillboardGrassWaveCurveRegistry_DriverAction.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering::Universal { class BillboardGrassWaveCurveDriver; }
namespace UnityEngine::Rendering::Universal { class BillboardGrassWaveCurveTicker; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ALLOWRETRY_OFFSET UNITYSDK_OFFSET(0x1E3D38B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_BEGINRUNTIMERENDER_OFFSET UNITYSDK_OFFSET(0x1E3D3F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_DISPATCH_OFFSET UNITYSDK_OFFSET(0x1E3D3160)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ENDRUNTIMERENDER_OFFSET UNITYSDK_OFFSET(0x1E3D3FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ENSURETICKER_OFFSET UNITYSDK_OFFSET(0x1E3D4410)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0x1E3D4030)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_RELEASEALLCLAIMSOF_OFFSET UNITYSDK_OFFSET(0x1E3D2F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_RESETSTATICSTATE_OFFSET UNITYSDK_OFFSET(0x1E3D3B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_TICKALL_OFFSET UNITYSDK_OFFSET(0x1E3D4C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_TRYGETDRAWDATA_OFFSET UNITYSDK_OFFSET(0x1E3D2890)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E3D4680)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D4CD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveRegistry_TypeDefinitionIndex = 27944;

	class BillboardGrassWaveCurveRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>** StaticGet_s_SourceOwners()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>**)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveRegistry_TypeDefinitionIndex)->GetStaticField(0x25500);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>** StaticGet_s_FaultedDrivers()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>**)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveRegistry_TypeDefinitionIndex)->GetStaticField(0x25508);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>** StaticGet_s_Drivers()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*>**)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveRegistry_TypeDefinitionIndex)->GetStaticField(0x25510);
		}
		static ::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveTicker** StaticGet_s_Ticker()
		{
			return (::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveTicker**)Il2CppClass::FromTypeDefinitionIndex(BillboardGrassWaveCurveRegistry_TypeDefinitionIndex)->GetStaticField(0x25518);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetDrawData(::UnityEngine::Material* material, ::UnityEngine::Object* source, ::System::Int32 slot, ::UnityEngine::Vector4 currentBounds, ::UnityEngine::Vector4& sweepBounds, ::UnityEngine::Vector4& data)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::Object*, ::System::Int32, ::UnityEngine::Vector4, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_TRYGETDRAWDATA_OFFSET))(material, source, slot, currentBounds, sweepBounds, data);
		}

		static ::System::Boolean Dispatch(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveRegistry_DriverAction action, ::System::Double editorTime)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveRegistry_DriverAction, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_DISPATCH_OFFSET))(action, editorTime);
		}

		static ::System::Void AllowRetry(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver* driver)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ALLOWRETRY_OFFSET))(driver);
		}

		static ::System::Void ResetStaticState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_RESETSTATICSTATE_OFFSET))();
		}

		static ::System::Void ReleaseAllClaimsOf(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver* driver)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_RELEASEALLCLAIMSOF_OFFSET))(driver);
		}

		static ::System::Void BeginRuntimeRender(::UnityEngine::Rendering::ScriptableRenderContext context, ::Il2CppArray<::UnityEngine::Camera*>* cameras)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_BEGINRUNTIMERENDER_OFFSET))(context, cameras);
		}

		static ::System::Void EndRuntimeRender(::UnityEngine::Rendering::ScriptableRenderContext context, ::Il2CppArray<::UnityEngine::Camera*>* cameras)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ENDRUNTIMERENDER_OFFSET))(context, cameras);
		}

		static ::System::Void Register(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver* driver)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_REGISTER_OFFSET))(driver);
		}

		static ::System::Void Unregister(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver* driver)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::BillboardGrassWaveCurveDriver*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_UNREGISTER_OFFSET))(driver);
		}

		static ::System::Void TickAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_TICKALL_OFFSET))();
		}

		static ::System::Void EnsureTicker()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEREGISTRY_ENSURETICKER_OFFSET))();
		}
	};
}
