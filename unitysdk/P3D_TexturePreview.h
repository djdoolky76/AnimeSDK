#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define P3D_TEXTUREPREVIEW_MARK_OFFSET UNITYSDK_OFFSET(0xD33F290)
#define P3D_TEXTUREPREVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD33EF10)
#define P3D_TEXTUREPREVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD33F020)
#define P3D_TEXTUREPREVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD33F120)
#define P3D_TEXTUREPREVIEW_SHOW_OFFSET UNITYSDK_OFFSET(0xD33E7C0)
#define P3D_TEXTUREPREVIEW_SWEEP_OFFSET UNITYSDK_OFFSET(0xD33EC20)
#define P3D_TEXTUREPREVIEW_UPDATESHOW_OFFSET UNITYSDK_OFFSET(0xD33DE70)
#define P3D_TEXTUREPREVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xD33EAF0)
#define P3D_TEXTUREPREVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0xD33E710)
#define P3D_TEXTUREPREVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xD33F460)

inline static constexpr unsigned int P3D_TexturePreview_TypeDefinitionIndex = 18129;

class P3D_TexturePreview : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::P3D_TexturePreview*>** StaticGet_AllPreviews()
	{
		return (::System::Collections::Generic::List_1<::P3D_TexturePreview*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_TexturePreview_TypeDefinitionIndex)->GetStaticField(0x10AB0, 2);
	}
	::UnityEngine::MeshRenderer* meshRenderer; // 0x20
	::UnityEngine::MeshFilter* meshFilter; // 0x28
	::UnityEngine::Material* material; // 0x30
	::System::Int32 age; // 0x38
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::Material*>* materials; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW__CTOR_OFFSET))(this);
	}

	::System::Void UpdateShow(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Transform* A729875DF9D84702, ::System::Single B7F5BE3E4DC01D59, ::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Vector2 EFBBC87A5A67556F, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Int32 BAC99F33E6EEC24A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_UPDATESHOW_OFFSET))(this, F4EB4AC59F63464E, E951AA80B534F66F, A729875DF9D84702, B7F5BE3E4DC01D59, B8D498C47B287F78, EFBBC87A5A67556F, A9B543FB0CE9D405, BAC99F33E6EEC24A);
	}

	static ::System::Void Show(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Single B7F5BE3E4DC01D59, ::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Vector2 EFBBC87A5A67556F, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Int32 BAC99F33E6EEC24A)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_SHOW_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, FC109E6EB61D841E, B7F5BE3E4DC01D59, B8D498C47B287F78, EFBBC87A5A67556F, A9B543FB0CE9D405, BAC99F33E6EEC24A);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_UPDATE_OFFSET))(this);
	}

	static ::System::Void Sweep()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_SWEEP_OFFSET))();
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_ONENABLE_OFFSET))(this);
	}

	static ::System::Void Mark()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_TEXTUREPREVIEW_MARK_OFFSET))();
	}
};
