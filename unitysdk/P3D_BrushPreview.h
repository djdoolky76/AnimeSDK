#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/P3D_Matrix.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define P3D_BRUSHPREVIEW_MARK_OFFSET UNITYSDK_OFFSET(0xCFA9A60)
#define P3D_BRUSHPREVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCFA9950)
#define P3D_BRUSHPREVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCFA84B0)
#define P3D_BRUSHPREVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCFA97A0)
#define P3D_BRUSHPREVIEW_SHOW_OFFSET UNITYSDK_OFFSET(0xCFA93A0)
#define P3D_BRUSHPREVIEW_SWEEP_OFFSET UNITYSDK_OFFSET(0xCFA8F80)
#define P3D_BRUSHPREVIEW_UPDATESHOW_OFFSET UNITYSDK_OFFSET(0xCFA85B0)
#define P3D_BRUSHPREVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xCFA9270)
#define P3D_BRUSHPREVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFA8400)
#define P3D_BRUSHPREVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xCFA9910)

inline static constexpr unsigned int P3D_BrushPreview_TypeDefinitionIndex = 17039;

class P3D_BrushPreview : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::P3D_BrushPreview*>** StaticGet_AllPreviews()
	{
		return (::System::Collections::Generic::List_1<::P3D_BrushPreview*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_BrushPreview_TypeDefinitionIndex)->GetStaticField(0x10510, 2);
	}
	::UnityEngine::MeshRenderer* meshRenderer; // 0x20
	::UnityEngine::MeshFilter* meshFilter; // 0x28
	::UnityEngine::Material* material; // 0x30
	::System::Int32 age; // 0x38
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::Material*>* materials; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateShow(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Transform* A729875DF9D84702, ::System::Single B7F5BE3E4DC01D59, ::P3D_Matrix E01B9B548B57B33D, ::UnityEngine::Vector2 B8BC03EBE43C09D5, ::UnityEngine::Texture2D* E2B90F633D445817, ::UnityEngine::Vector2 EFBBC87A5A67556F, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Int32 BAC99F33E6EEC24A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Transform*, ::System::Single, ::P3D_Matrix, ::UnityEngine::Vector2, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_UPDATESHOW_OFFSET))(this, F4EB4AC59F63464E, E951AA80B534F66F, A729875DF9D84702, B7F5BE3E4DC01D59, E01B9B548B57B33D, B8BC03EBE43C09D5, E2B90F633D445817, EFBBC87A5A67556F, A9B543FB0CE9D405, BAC99F33E6EEC24A);
	}

	static ::System::Void Sweep()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_SWEEP_OFFSET))();
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_UPDATE_OFFSET))(this);
	}

	static ::System::Void Show(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Single B7F5BE3E4DC01D59, ::P3D_Matrix E01B9B548B57B33D, ::UnityEngine::Vector2 B8BC03EBE43C09D5, ::UnityEngine::Texture2D* E2B90F633D445817, ::UnityEngine::Vector2 EFBBC87A5A67556F, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Int32 BAC99F33E6EEC24A)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Transform*, ::System::Single, ::P3D_Matrix, ::UnityEngine::Vector2, ::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_SHOW_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, FC109E6EB61D841E, B7F5BE3E4DC01D59, E01B9B548B57B33D, B8BC03EBE43C09D5, E2B90F633D445817, EFBBC87A5A67556F, A9B543FB0CE9D405, BAC99F33E6EEC24A);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_ONDESTROY_OFFSET))(this);
	}

	static ::System::Void Mark()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSHPREVIEW_MARK_OFFSET))();
	}
};
