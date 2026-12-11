#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MeshTopology.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/MeshGizmo___c__DisplayClass10_0.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_MESHGIZMO_ADDWIRECUBE_OFFSET UNITYSDK_OFFSET(0x14CACCE0)
#define UNITYENGINE_RENDERING_MESHGIZMO_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CACBC0)
#define UNITYENGINE_RENDERING_MESHGIZMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CACAE0)
#define UNITYENGINE_RENDERING_MESHGIZMO_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x14CAC470)
#define UNITYENGINE_RENDERING_MESHGIZMO_RENDERWIREFRAME_OFFSET UNITYSDK_OFFSET(0x14CAC420)
#define UNITYENGINE_RENDERING_MESHGIZMO__ADDWIRECUBE_G__ADDEDGE_10_0_OFFSET UNITYSDK_OFFSET(0x14CAC7F0)
#define UNITYENGINE_RENDERING_MESHGIZMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CAD330)
#define UNITYENGINE_RENDERING_MESHGIZMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAD1A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MeshGizmo_TypeDefinitionIndex = 54283;

	class MeshGizmo : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_vertexCountPerCube()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MeshGizmo_TypeDefinitionIndex)->GetStaticField(0xAA9C, 1);
		}
		::UnityEngine::Material* dottedWireMaterial; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* vertices; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Color>* colors; // 0x20
		::UnityEngine::Mesh* mesh; // 0x28
		::UnityEngine::Material* wireMaterial; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* indices; // 0x38
		::UnityEngine::Material* solidMaterial; // 0x40

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO__CTOR_OFFSET))(this, FA172B34FBD2D791);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO__CCTOR_OFFSET))();
		}

		::System::Void RenderWireframe(::UnityEngine::Matrix4x4 FC26E0819EF4DB96, ::UnityEngine::Rendering::CompareFunction EFAE57AFF36D9F35, ::System::String* BFE08D5C3E925AAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::CompareFunction, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO_RENDERWIREFRAME_OFFSET))(this, FC26E0819EF4DB96, EFAE57AFF36D9F35, BFE08D5C3E925AAA);
		}

		::System::Void _AddWireCube_g__AddEdge_10_0(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::UnityEngine::Rendering::MeshGizmo___c__DisplayClass10_0& param_2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Rendering::MeshGizmo___c__DisplayClass10_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO__ADDWIRECUBE_G__ADDEDGE_10_0_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815, param_2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO_DISPOSE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO_CLEAR_OFFSET))(this);
		}

		::System::Void DrawMesh(::UnityEngine::Matrix4x4 FC26E0819EF4DB96, ::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::MeshTopology ACF52B8C7CB33C33, ::UnityEngine::Rendering::CompareFunction EFAE57AFF36D9F35, ::System::String* BFE08D5C3E925AAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::UnityEngine::MeshTopology, ::UnityEngine::Rendering::CompareFunction, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO_DRAWMESH_OFFSET))(this, FC26E0819EF4DB96, F1CD1F88EA7405C7, ACF52B8C7CB33C33, EFAE57AFF36D9F35, BFE08D5C3E925AAA);
		}

		::System::Void AddWireCube(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_MESHGIZMO_ADDWIRECUBE_OFFSET))(this, FDA3051A4860F5DD, F0C4195D45FF4AC5, E82EDB15B6C516A7);
		}
	};
}
