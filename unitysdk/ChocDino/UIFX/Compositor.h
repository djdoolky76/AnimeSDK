#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }

#define CHOCDINO_UIFX_COMPOSITOR_ADDMESH_OFFSET UNITYSDK_OFFSET(0xD7FC540)
#define CHOCDINO_UIFX_COMPOSITOR_END_OFFSET UNITYSDK_OFFSET(0xD7FCD40)
#define CHOCDINO_UIFX_COMPOSITOR_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7FDC80)
#define CHOCDINO_UIFX_COMPOSITOR_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FDC70)
#define CHOCDINO_UIFX_COMPOSITOR_GET_ISTEXTURETOOLARGE_OFFSET UNITYSDK_OFFSET(0xD7FC530)
#define CHOCDINO_UIFX_COMPOSITOR_RENDERMESHDIRECTLY_OFFSET UNITYSDK_OFFSET(0xD7FCA00)
#define CHOCDINO_UIFX_COMPOSITOR_RENDERMESHTOACTIVETARGET_OFFSET UNITYSDK_OFFSET(0xD7FD950)
#define CHOCDINO_UIFX_COMPOSITOR_RENDERMESHWITHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0xD7FCA40)
#define CHOCDINO_UIFX_COMPOSITOR_RESTOREMESHVERTEXCOLORS_OFFSET UNITYSDK_OFFSET(0xD7FCCD0)
#define CHOCDINO_UIFX_COMPOSITOR_SAVEMESHVERTEXCOLORSANDCONVERTTOLINEAR_OFFSET UNITYSDK_OFFSET(0xD7FC780)
#define CHOCDINO_UIFX_COMPOSITOR_SET_ISTEXTURETOOLARGE_OFFSET UNITYSDK_OFFSET(0xD7FDD80)
#define CHOCDINO_UIFX_COMPOSITOR_START_OFFSET UNITYSDK_OFFSET(0xD7FCDE0)
#define CHOCDINO_UIFX_COMPOSITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FD940)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Compositor_TypeDefinitionIndex = 57861;

	class Compositor : public ::System::Object
	{
	public:
		// static const ::System::String* CompositeShaderPath; // 0x0
		::UnityEngine::Camera* _prevCamera; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Color>* _vertexColorsLinear; // 0x18
		::UnityEngine::RenderTexture* _prevRT; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Color>* _vertexColors; // 0x28
		::UnityEngine::RenderTexture* _composite; // 0x30
		::UnityEngine::RenderTexture* _rtRawSource; // 0x38
		::UnityEngine::Material* _compositeMaterial; // 0x40
		::UnityEngine::Matrix4x4 _projectionMatrix; // 0x48
		::System::Boolean _IsTextureTooLarge_k__BackingField; // 0x88
		::System::Byte _padding0[0x3];
		::UnityEngine::Matrix4x4 _viewMatrix; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTextureTooLarge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_GET_ISTEXTURETOOLARGE_OFFSET))(this);
		}

		::System::Void AddMesh(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean A3613810B75DE116, ::System::Boolean AFA32F483E633B62)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_ADDMESH_OFFSET))(this, F8CAF1A177E8F921, F4EB4AC59F63464E, B81365029BF3C26C, A3613810B75DE116, AFA32F483E633B62);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_END_OFFSET))(this);
		}

		::System::Boolean Start(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::RectInt FFFCAAAA299C6280, ::System::Single E7C04852D97E0CEC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::RectInt, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_START_OFFSET))(this, F5E5245F24835D14, FFFCAAAA299C6280, E7C04852D97E0CEC);
		}

		::System::Void SaveMeshVertexColorsAndConvertToLinear(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_SAVEMESHVERTEXCOLORSANDCONVERTTOLINEAR_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void RestoreMeshVertexColors(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_RESTOREMESHVERTEXCOLORS_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void RenderMeshDirectly(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_RENDERMESHDIRECTLY_OFFSET))(this, F8CAF1A177E8F921, F4EB4AC59F63464E, B81365029BF3C26C);
		}

		::UnityEngine::RenderTexture* GetTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_GETTEXTURE_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_FREERESOURCES_OFFSET))(this);
		}

		::System::Void RenderMeshToActiveTarget(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_RENDERMESHTOACTIVETARGET_OFFSET))(this, F8CAF1A177E8F921, F4EB4AC59F63464E, B81365029BF3C26C);
		}

		::System::Void RenderMeshWithAdjustment(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_RENDERMESHWITHADJUSTMENT_OFFSET))(this, F8CAF1A177E8F921, F4EB4AC59F63464E, B81365029BF3C26C, AC63F4234E5AC364);
		}

		::System::Void set_IsTextureTooLarge(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COMPOSITOR_SET_ISTEXTURETOOLARGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
