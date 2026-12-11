#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class VertexHelper; }

#define LETAI_TRUESHADOW_SHADOWRENDERER_CLEARMASKMATERIALCACHE_OFFSET UNITYSDK_OFFSET(0x13CF6590)
#define LETAI_TRUESHADOW_SHADOWRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13CF4EA0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF5DF0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_GET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x13CF67A0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_GET_IGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x13CF68B0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13CF3EC0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13CF67F0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0x13CF6790)
#define LETAI_TRUESHADOW_SHADOWRENDERER_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x13CF6470)
#define LETAI_TRUESHADOW_SHADOWRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13CF6580)
#define LETAI_TRUESHADOW_SHADOWRENDERER_QUEUEREDRAW_OFFSET UNITYSDK_OFFSET(0x13CF67B0)
#define LETAI_TRUESHADOW_SHADOWRENDERER_RELAYOUT_OFFSET UNITYSDK_OFFSET(0x13CEFA90)
#define LETAI_TRUESHADOW_SHADOWRENDERER_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF2260)
#define LETAI_TRUESHADOW_SHADOWRENDERER_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x13CEFA30)
#define LETAI_TRUESHADOW_SHADOWRENDERER_SET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x13CF5D80)
#define LETAI_TRUESHADOW_SHADOWRENDERER_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF2E00)
#define LETAI_TRUESHADOW_SHADOWRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CF5D90)
#define LETAI_TRUESHADOW_SHADOWRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF5D60)
#define LETAI_TRUESHADOW_SHADOWRENDERER__UPDATEMATERIAL_B__13_0_OFFSET UNITYSDK_OFFSET(0x13CF6520)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowRenderer_TypeDefinitionIndex = 60374;

	class ShadowRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>** StaticGet_MASK_MATERIALS_CACHE()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRenderer_TypeDefinitionIndex)->GetStaticField(0x22D88, 2);
		}
		static ::System::Boolean* StaticGet_needRedraw()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShadowRenderer_TypeDefinitionIndex)->GetStaticField(0x9ED8, 1);
		}
		::UnityEngine::CanvasRenderer* _CanvasRenderer_k__BackingField; // 0x20
		::LeTai::TrueShadow::TrueShadow* shadow; // 0x28
		::UnityEngine::RectTransform* rt; // 0x30
		::UnityEngine::UI::RawImage* graphic; // 0x38
		::UnityEngine::Texture* shadowTexture; // 0x40
		::System::Boolean willBeDestroyed; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER__CCTOR_OFFSET))();
		}

		::System::Void ReLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_RELAYOUT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_DISPOSE_OFFSET))(this);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Void set_CanvasRenderer(::UnityEngine::CanvasRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasRenderer*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_SET_CANVASRENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* E7870EDF816BAB54)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_MODIFYMESH_OFFSET))(this, E7870EDF816BAB54);
		}

		::System::Void _UpdateMaterial_b__13_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER__UPDATEMATERIAL_B__13_0_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void ClearMaskMaterialCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_CLEARMASKMATERIALCACHE_OFFSET))();
		}

		::System::Void SetMaterialDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_SETMATERIALDIRTY_OFFSET))(this);
		}

		static ::System::Void Initialize(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495, ::LeTai::TrueShadow::ShadowRenderer*& B139C40FA156547E)
		{
			return ((::System::Void(*)(::LeTai::TrueShadow::TrueShadow*, ::LeTai::TrueShadow::ShadowRenderer*&))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_INITIALIZE_OFFSET))(FE414EADE60D3495, B139C40FA156547E);
		}

		::System::Void ModifyMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_MODIFYMESH_1_OFFSET))(this, F4EB4AC59F63464E);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderer()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_GET_CANVASRENDERER_OFFSET))(this);
		}

		static ::System::Void QueueRedraw()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_QUEUEREDRAW_OFFSET))();
		}

		::System::Void SetTexture(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_SETTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean get_ignoreLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWRENDERER_GET_IGNORELAYOUT_OFFSET))(this);
		}
	};
}
