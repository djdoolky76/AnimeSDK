#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_COMPUTEPIXELCOORDTOWORLDSPACEVIEWDIRECTIONMATRIX_1_OFFSET UNITYSDK_OFFSET(0x14E78AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_COMPUTEPIXELCOORDTOWORLDSPACEVIEWDIRECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14E78850)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_DISPATCHCOMPUTE_1_OFFSET UNITYSDK_OFFSET(0x14E78DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_DISPATCHCOMPUTE_OFFSET UNITYSDK_OFFSET(0x14E78790)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_PROJECTIONMATRIXASPECT_OFFSET UNITYSDK_OFFSET(0x14E78AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E78DD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelUtils_TypeDefinitionIndex = 48129;

	class SurfelUtils : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS__CTOR_OFFSET))(this);
		}

		static ::System::Void DispatchCompute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* FEC71A72ABAE3913, ::System::Int32 A1A5AD07E9DB96D7, ::System::Int32 E664BD8100CE59CC, ::System::Int32 F34907E81C50817A, ::System::Int32 B7F5B0F3BAB0703F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_DISPATCHCOMPUTE_OFFSET))(BA7C6ED53DB25D8F, FEC71A72ABAE3913, A1A5AD07E9DB96D7, E664BD8100CE59CC, F34907E81C50817A, B7F5B0F3BAB0703F);
		}

		static ::UnityEngine::Matrix4x4 ComputePixelCoordToWorldSpaceViewDirectionMatrix(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_COMPUTEPIXELCOORDTOWORLDSPACEVIEWDIRECTIONMATRIX_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Single ProjectionMatrixAspect(::UnityEngine::Matrix4x4& EF4AF53544376F82)
		{
			return ((::System::Single(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_PROJECTIONMATRIXASPECT_OFFSET))(EF4AF53544376F82);
		}

		static ::System::Void DispatchCompute_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ProfilingSampler* E125C78B41575D2B, ::UnityEngine::ComputeShader* FEC71A72ABAE3913, ::System::Int32 A1A5AD07E9DB96D7, ::System::Int32 E664BD8100CE59CC, ::System::Int32 F34907E81C50817A, ::System::Int32 B7F5B0F3BAB0703F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*, ::UnityEngine::ComputeShader*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_DISPATCHCOMPUTE_1_OFFSET))(BA7C6ED53DB25D8F, E125C78B41575D2B, FEC71A72ABAE3913, A1A5AD07E9DB96D7, E664BD8100CE59CC, F34907E81C50817A, B7F5B0F3BAB0703F);
		}

		static ::UnityEngine::Matrix4x4 ComputePixelCoordToWorldSpaceViewDirectionMatrix_1(::System::Single A174E5B68566244E, ::UnityEngine::Vector2 FB7171FA72D9F68D, ::UnityEngine::Vector4 A243191777140314, ::UnityEngine::Matrix4x4 A2B4F8D3002A719E, ::System::Boolean A644226876CC109C, ::System::Single EE7490A9EA3E2EF9, ::System::Boolean A4FC7C5AF427E9C6)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUTILS_COMPUTEPIXELCOORDTOWORLDSPACEVIEWDIRECTIONMATRIX_1_OFFSET))(A174E5B68566244E, FB7171FA72D9F68D, A243191777140314, A2B4F8D3002A719E, A644226876CC109C, EE7490A9EA3E2EF9, A4FC7C5AF427E9C6);
		}
	};
}
