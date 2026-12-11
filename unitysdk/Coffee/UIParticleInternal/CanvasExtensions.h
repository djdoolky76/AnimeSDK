#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Camera_MonoOrStereoscopicEye.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Canvas; }

#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_1_OFFSET UNITYSDK_OFFSET(0xD8C2D20)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_2_OFFSET UNITYSDK_OFFSET(0xD8C2F10)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_3_OFFSET UNITYSDK_OFFSET(0xD8C2F20)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0xD8C2640)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_ISSTEREOCANVAS_OFFSET UNITYSDK_OFFSET(0xD8C2F30)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINMESH_OFFSET UNITYSDK_OFFSET(0xD8C2CE0)
#define COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINSHADER_OFFSET UNITYSDK_OFFSET(0xD8C2ED0)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int CanvasExtensions_TypeDefinitionIndex = 60568;

	class CanvasExtensions : public ::System::Object
	{
	public:
		static ::System::Void GetViewProjectionMatrix(::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Camera_MonoOrStereoscopicEye F71D75F4C9895C7E, ::UnityEngine::Matrix4x4& BF929EC2B9FD1A90, ::UnityEngine::Matrix4x4& EFC4D57AC541C936)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::Camera_MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_OFFSET))(A3FEF5857301166E, F71D75F4C9895C7E, BF929EC2B9FD1A90, EFC4D57AC541C936);
		}

		static ::System::Boolean ShouldGammaToLinearInMesh(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINMESH_OFFSET))(A3FEF5857301166E);
		}

		static ::System::Void GetViewProjectionMatrix_1(::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Camera_MonoOrStereoscopicEye F71D75F4C9895C7E, ::UnityEngine::Matrix4x4& E6B8631D602B84CA)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::Camera_MonoOrStereoscopicEye, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_1_OFFSET))(A3FEF5857301166E, F71D75F4C9895C7E, E6B8631D602B84CA);
		}

		static ::System::Boolean ShouldGammaToLinearInShader(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_SHOULDGAMMATOLINEARINSHADER_OFFSET))(A3FEF5857301166E);
		}

		static ::System::Void GetViewProjectionMatrix_2(::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Matrix4x4& BF929EC2B9FD1A90, ::UnityEngine::Matrix4x4& EFC4D57AC541C936)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_2_OFFSET))(A3FEF5857301166E, BF929EC2B9FD1A90, EFC4D57AC541C936);
		}

		static ::System::Void GetViewProjectionMatrix_3(::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Matrix4x4& E6B8631D602B84CA)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_GETVIEWPROJECTIONMATRIX_3_OFFSET))(A3FEF5857301166E, E6B8631D602B84CA);
		}

		static ::System::Boolean IsStereoCanvas(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_CANVASEXTENSIONS_ISSTEREOCANVAS_OFFSET))(A3FEF5857301166E);
		}
	};
}
