#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/UI/SharedUnityObjectResource_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class VertexHelper; }

#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_AWAKE_OFFSET UNITYSDK_OFFSET(0x1805E7D0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ENABLEADDITIONALCHANNELS_OFFSET UNITYSDK_OFFSET(0x1805E910)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x18060490)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x18060160)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1805E620)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_MODIFIERSORTORDER_OFFSET UNITYSDK_OFFSET(0x18060450)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x1805F2B0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1805F080)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1805EBB0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1805F030)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1805E230)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1805DEF0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1805E560)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1805E5C0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONREALDISABLE_OFFSET UNITYSDK_OFFSET(0x1805E2F0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONREALENABLE_OFFSET UNITYSDK_OFFSET(0x1805DFB0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1805EFC0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1805F100)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_REFRESHOUTLINEPOSARRAY_OFFSET UNITYSDK_OFFSET(0x1805F170)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_REFRESH_OFFSET UNITYSDK_OFFSET(0x1805EE10)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_SETMATERIALPROPSUNMASK_OFFSET UNITYSDK_OFFSET(0x18060050)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_SETMATERIALPROPS_OFFSET UNITYSDK_OFFSET(0x1805FEE0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_START_OFFSET UNITYSDK_OFFSET(0x1805E8A0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD__CCTOR_OFFSET UNITYSDK_OFFSET(0x180608A0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD__CTOR_OFFSET UNITYSDK_OFFSET(0x180607C0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x180609D0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x18060A60)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x18060AF0)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18060B80)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x18060C10)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x18060C20)
#define UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_START_OFFSET UNITYSDK_OFFSET(0x18060CB0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int OutlineExForUrbanMapHUD_TypeDefinitionIndex = 52410;

	class OutlineExForUrbanMapHUD : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		static ::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>* StaticGet__sharedUnityObjectResource()
		{
			return (::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x47F40);
		}
		static ::System::Int32* StaticGet_OutlineWidth1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x119F0);
		}
		static ::System::Int32* StaticGet_OutlineAlpha2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x119F4);
		}
		static ::System::Int32* StaticGet_OutlineWidth2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x119F8);
		}
		static ::System::Int32* StaticGet_OutlineColor2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x119FC);
		}
		static ::System::Int32* StaticGet_OutlinePosArray()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x11A00);
		}
		static ::System::Int32* StaticGet_SampleCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x11A04);
		}
		static ::System::Int32* StaticGet_OutlineAlpha1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x11A08);
		}
		static ::System::Int32* StaticGet_OutlineColor1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OutlineExForUrbanMapHUD_TypeDefinitionIndex)->GetStaticField(0x11A0C);
		}
		::UnityEngine::Color effectColor1; // 0x20
		::UnityEngine::Color effectColor2; // 0x30
		::System::Single effectAlpha1; // 0x40
		::System::Single effectAlpha2; // 0x44
		::System::Single effectDistance1; // 0x48
		::System::Single effectDistance2; // 0x4C
		::System::Int32 iterations; // 0x50
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* _outlinePosArray; // 0x58
		::System::Int32 _lastIterations; // 0x60
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* _thisClonedMaterial; // 0x68
		::System::Boolean _pendingSetMaterialDirty; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONLIGHTWEIGHTACTIVE_OFFSET))(this);
		}

		::System::Void OnLightweightDeactive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONLIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ISACTIVE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_START_OFFSET))(this);
		}

		::System::Void OnRealEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONREALENABLE_OFFSET))(this);
		}

		::System::Void OnRealDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONREALDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ONUPDATE_OFFSET))(this);
		}

		::System::Void EnableAdditionalChannels()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_ENABLEADDITIONALCHANNELS_OFFSET))(this);
		}

		::System::Void RefreshOutlinePosArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_REFRESHOUTLINEPOSARRAY_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_REFRESH_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* vh)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_MODIFYMESH_OFFSET))(this, vh);
		}

		::System::Void SetMaterialProps(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_SETMATERIALPROPS_OFFSET))(this, material);
		}

		::System::Void SetMaterialPropsUnmask(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_SETMATERIALPROPSUNMASK_OFFSET))(this, material);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* baseMaterial)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_GETMODIFIEDMATERIAL_OFFSET))(this, baseMaterial);
		}

		::System::Int32 ModifierSortOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_MODIFIERSORTORDER_OFFSET))(this);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* baseMaterial)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD_GETMODIFIEDMATERIALPOST_OFFSET))(this, baseMaterial);
		}

		::System::Void __base_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_AWAKE_OFFSET))(this);
		}

		::System::Boolean __base_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ISACTIVE_OFFSET))(this);
		}

		::System::Void __base_OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void __base_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void __base_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_OUTLINEEXFORURBANMAPHUD___BASE_START_OFFSET))(this);
		}
	};
}
