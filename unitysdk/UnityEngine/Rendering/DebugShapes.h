#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDBOX_OFFSET UNITYSDK_OFFSET(0x14C89AD0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDCONE_OFFSET UNITYSDK_OFFSET(0x14C8AD80)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDPYRAMID_OFFSET UNITYSDK_OFFSET(0x14C8BED0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSHAPES_OFFSET UNITYSDK_OFFSET(0x14C88D20)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSPHERE_OFFSET UNITYSDK_OFFSET(0x14C88E90)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14C8C8E0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REBUILDRESOURCES_OFFSET UNITYSDK_OFFSET(0x14C88B20)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTBOXMESH_OFFSET UNITYSDK_OFFSET(0x14C8C950)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTCONEMESH_OFFSET UNITYSDK_OFFSET(0x14C8C8B0)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTPYRAMIDMESH_OFFSET UNITYSDK_OFFSET(0x14C8C930)
#define UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTSPHEREMESH_OFFSET UNITYSDK_OFFSET(0x14C8C890)
#define UNITYENGINE_RENDERING_DEBUGSHAPES__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8C8D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugShapes_TypeDefinitionIndex = 54176;

	class DebugShapes : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugShapes** StaticGet_s_Instance()
		{
			return (::UnityEngine::Rendering::DebugShapes**)Il2CppClass::FromTypeDefinitionIndex(DebugShapes_TypeDefinitionIndex)->GetStaticField(0x28468, 2);
		}
		::UnityEngine::Mesh* m_boxMesh; // 0x10
		::UnityEngine::Mesh* m_coneMesh; // 0x18
		::UnityEngine::Mesh* m_pyramidMesh; // 0x20
		::UnityEngine::Mesh* m_sphereMesh; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES__CTOR_OFFSET))(this);
		}

		::System::Void RebuildResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_REBUILDRESOURCES_OFFSET))(this);
		}

		::System::Void BuildShapes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSHAPES_OFFSET))(this);
		}

		::UnityEngine::Mesh* RequestSphereMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTSPHEREMESH_OFFSET))(this);
		}

		::UnityEngine::Mesh* RequestConeMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTCONEMESH_OFFSET))(this);
		}

		::System::Void BuildSphere(::UnityEngine::Mesh*& BB60869C9DC394A7, ::System::Single AD4685B9D31C01D3, ::System::UInt32 E07E81A23E676F0C, ::System::UInt32 EAA95D1BDEEEE354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*&, ::System::Single, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDSPHERE_OFFSET))(this, BB60869C9DC394A7, AD4685B9D31C01D3, E07E81A23E676F0C, EAA95D1BDEEEE354);
		}

		::System::Void BuildCone(::UnityEngine::Mesh*& BB60869C9DC394A7, ::System::Single FD358CE667466C93, ::System::Single E0DA24F8D31C868B, ::System::Single E9305FCF94A4AB34, ::System::Int32 F3AFFF6EE5A6A376)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*&, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDCONE_OFFSET))(this, BB60869C9DC394A7, FD358CE667466C93, E0DA24F8D31C868B, E9305FCF94A4AB34, F3AFFF6EE5A6A376);
		}

		static ::UnityEngine::Rendering::DebugShapes* get_instance()
		{
			return ((::UnityEngine::Rendering::DebugShapes*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_GET_INSTANCE_OFFSET))();
		}

		::System::Void BuildBox(::UnityEngine::Mesh*& BB60869C9DC394A7, ::System::Single A766843D968F3F74, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDBOX_OFFSET))(this, BB60869C9DC394A7, A766843D968F3F74, A3E33A54D93E6797, FD358CE667466C93);
		}

		::UnityEngine::Mesh* RequestPyramidMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTPYRAMIDMESH_OFFSET))(this);
		}

		::UnityEngine::Mesh* RequestBoxMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_REQUESTBOXMESH_OFFSET))(this);
		}

		::System::Void BuildPyramid(::UnityEngine::Mesh*& BB60869C9DC394A7, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93, ::System::Single E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGSHAPES_BUILDPYRAMID_OFFSET))(this, BB60869C9DC394A7, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6);
		}
	};
}
