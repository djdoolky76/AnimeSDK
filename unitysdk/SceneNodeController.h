#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }

#define SCENENODECONTROLLER_ENABLELODGROUP_OFFSET UNITYSDK_OFFSET(0x1CB17500)
#define SCENENODECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CB175E0)
#define SCENENODECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1CB17830)
#define SCENENODECONTROLLER_VISBLEPREFABCOUNT_OFFSET UNITYSDK_OFFSET(0x1CB176F0)
#define SCENENODECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB17BD0)
#define SCENENODECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB17AF0)

inline static constexpr unsigned int SceneNodeController_TypeDefinitionIndex = 76647;

class SceneNodeController : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_InvisbleMeshList()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x54A30);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_Lod0MeshList()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x54A38);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_VisbleMeshList()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x54A40);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_Lod1MeshList()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x54A48);
	}
	static ::System::Int32* StaticGet_InvisbleMeshRenderNumber()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15670);
	}
	static ::System::Int32* StaticGet_Lod0MeshRenderNumber()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15674);
	}
	static ::System::Int32* StaticGet_Lod1MeshRenderNumber()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15678);
	}
	static ::System::Boolean* StaticGet_EndbaleRefreshMeshRender()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x1567C);
	}
	static ::System::Boolean* StaticGet_EnableLodGroup()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x1567D);
	}
	static ::System::Boolean* StaticGet_EnableLodTest()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x1567E);
	}
	static ::System::Int32* StaticGet_MeshRenderNumber()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15680);
	}
	static ::System::Single* StaticGet_Disblelight()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15684);
	}
	static ::System::Int32* StaticGet_VisbleMeshRenderNumber()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneNodeController_TypeDefinitionIndex)->GetStaticField(0x15688);
	}
	::System::Collections::Generic::List_1<::UnityEngine::Light*>* lights; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENENODECONTROLLER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SCENENODECONTROLLER__CCTOR_OFFSET))();
	}

	::System::Void EnableLODGroup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENENODECONTROLLER_ENABLELODGROUP_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENENODECONTROLLER_ONENABLE_OFFSET))(this);
	}

	static ::System::Void VisblePrefabCount()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SCENENODECONTROLLER_VISBLEPREFABCOUNT_OFFSET))();
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENENODECONTROLLER_UPDATE_OFFSET))(this);
	}
};
