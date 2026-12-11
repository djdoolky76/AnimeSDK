#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B993A6802B031079;
class BBFAB74C58606894;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class HabitatConfig; }
namespace miHoYo::HYG { class HabitatUIConfig; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_HABITATPREVIEWHELPER_BUILDOUTLINES_OFFSET UNITYSDK_OFFSET(0xB1D2E80)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_CLEARALLSELECTEDENTITIES_OFFSET UNITYSDK_OFFSET(0xB1D5D60)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0xB1D7E30)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_CREATEOUTLINEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB1D3440)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_CREATE_OFFSET UNITYSDK_OFFSET(0xB1D8090)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_DESTROYOUTLINEGRID_OFFSET UNITYSDK_OFFSET(0xB1D29D0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_DESTROY_OFFSET UNITYSDK_OFFSET(0xB1D57E0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_ENABLESELECTIONOUTLINE_OFFSET UNITYSDK_OFFSET(0xB1D4EC0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_GETRENDERERGROUPHANDLE_OFFSET UNITYSDK_OFFSET(0xB1D43D0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_GET_CONDITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xB1D7B50)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xB1D6620)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_HIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0xB1D6630)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_INITCONDITIONS_OFFSET UNITYSDK_OFFSET(0xB1D47C0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_INITOUTLINEGRID_OFFSET UNITYSDK_OFFSET(0xB1D2320)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_INITROAD_OFFSET UNITYSDK_OFFSET(0xB1D4D20)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_INIT_OFFSET UNITYSDK_OFFSET(0xB1D45B0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_ISPLANEVALID_OFFSET UNITYSDK_OFFSET(0xB1D5A90)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_RELEASEALLRENDERERGROUPHANDLES_OFFSET UNITYSDK_OFFSET(0xB1D7B70)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_RESTOREORIGINALMATERIALSBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xB1D51E0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_ROTATEPLANE_OFFSET UNITYSDK_OFFSET(0xB1D56F0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SELECTENTITIESBYEXTRACONDITIONS_OFFSET UNITYSDK_OFFSET(0xB1D6760)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SELECTENTITIES_OFFSET UNITYSDK_OFFSET(0xB1D5BA0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xB1D7ED0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SETENTITIESHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xB1D3B80)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SHOWOUTLINE_OFFSET UNITYSDK_OFFSET(0xB1D7A10)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SYNCOUTLINETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB1D3230)
#define MIHOYO_HYG_HABITATPREVIEWHELPER_SYNCROADTRANSFORMTOPLANE_OFFSET UNITYSDK_OFFSET(0xB1D2150)
#define MIHOYO_HYG_HABITATPREVIEWHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1D6590)
#define MIHOYO_HYG_HABITATPREVIEWHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB1D77A0)
#define MIHOYO_HYG_HABITATPREVIEWHELPER__INITROAD_B__49_0_OFFSET UNITYSDK_OFFSET(0xB1D20B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatPreviewHelper_TypeDefinitionIndex = 6607;

	class HabitatPreviewHelper : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__lineWidthID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HabitatPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x7C94, 1);
		}
		static ::System::Int32* StaticGet__colorID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HabitatPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x7C98, 1);
		}
		static ::System::Int32* StaticGet__speedID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HabitatPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x7C9C, 1);
		}
		static ::System::Int32* StaticGet__stencilRefID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HabitatPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x7CA0, 1);
		}
		static ::System::Int32* StaticGet__stencilPassOpID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HabitatPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x7CA4, 1);
		}
		// static const ::System::String* GenericAreaSelectToolPath; // 0x0
		// static const ::System::String* OutlineChildName; // 0x0
		// static const ::System::Single OutlineHeightOffset; // 0x0
		// static const ::System::Single OuterBorderLineWidth; // 0x0
		// static const ::System::Single InnerLineWidth; // 0x0
		// static const ::System::Single MicroLineWidth; // 0x0
		// static const ::System::Single InnerLineThicknessCells; // 0x0
		// static const ::System::Single MicroLineThicknessCells; // 0x0
		// static const ::System::Single OuterBorderAlpha; // 0x0
		// static const ::System::Single InnerLineAlpha; // 0x0
		// static const ::System::Single MicroLineAlpha; // 0x0
		// static const ::System::Single DashSpeed; // 0x0
		// static const ::System::Int32 STENCIL_PASS_KEEP = 0x0; // 0x0
		// static const ::System::Int32 STENCIL_PASS_REPLACE = 0x2; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _tmpConfigIdSet; // 0x10
		::A871C3DEFE13DBA4 _previewRoadAsyncJob; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _outlineInstances; // 0x28
		::UnityEngine::GameObject* _outlineTemplate; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _tmpTagContainer; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _conditions; // 0x40
		::UnityEngine::GameObject* _previewRoadGo; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _tmpEntities; // 0x50
		::B993A6802B031079* _previewPlane; // 0x58
		::UnityEngine::GameObject* _outlineTemplateRoot; // 0x60
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::BBFAB74C58606894*>* _entityRendererGroupHandleMap; // 0x68
		::System::Single _previewRoadYaw; // 0x70
		::System::UInt32 _previewRoadHandle; // 0x74
		::UnityEngine::Vector3 _previewCenterWorldPos; // 0x78
		::System::UInt32 _outlineTemplateHandle; // 0x84
		::UnityEngine::Vector2Int _previewPlaneSize; // 0x88

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER__CTOR_OFFSET))(this);
		}

		::System::Void _InitRoad_b__49_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER__INITROAD_B__49_0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BBC8FC5B6B92A012);
		}

		::System::Void InitOutlineGrid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_INITOUTLINEGRID_OFFSET))(this);
		}

		::System::Void CreateOutlineInstance(::System::Single AB29D49FBD8F3EC4, ::System::Single EE96753219C318B7, ::System::Single FF718855707000CC, ::System::Single E08C9A96A2846833, ::System::Single F1FF2D766BC5F64C, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_CREATEOUTLINEINSTANCE_OFFSET))(this, AB29D49FBD8F3EC4, EE96753219C318B7, FF718855707000CC, E08C9A96A2846833, F1FF2D766BC5F64C, B1F5523E009FF59F);
		}

		::System::Void SyncRoadTransformToPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SYNCROADTRANSFORMTOPLANE_OFFSET))(this);
		}

		::System::Void SetEntitiesHighlight(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SETENTITIESHIGHLIGHT_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Void Init(::UnityEngine::Vector3 B50FBD82ADF3C546, ::miHoYo::HYG::HabitatConfig* A9FF222B598023D1, ::miHoYo::HYG::HabitatUIConfig* A904BAB577876529, ::System::Single FD09307BDE95F394)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::HabitatConfig*, ::miHoYo::HYG::HabitatUIConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_INIT_OFFSET))(this, B50FBD82ADF3C546, A9FF222B598023D1, A904BAB577876529, FD09307BDE95F394);
		}

		::System::Void RestoreOriginalMaterialsBeforeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_RESTOREORIGINALMATERIALSBEFOREDESTROY_OFFSET))(this);
		}

		::System::Void RotatePlane(::System::Single FDF3BEFC8E970234)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_ROTATEPLANE_OFFSET))(this, FDF3BEFC8E970234);
		}

		::System::Void BuildOutlines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_BUILDOUTLINES_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_DESTROY_OFFSET))(this);
		}

		::System::Boolean IsPlaneValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_ISPLANEVALID_OFFSET))(this);
		}

		::System::Void SelectEntities(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SELECTENTITIES_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_Conditions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_GET_CONDITIONS_OFFSET))(this);
		}

		::System::Void HideOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_HIDEOUTLINE_OFFSET))(this);
		}

		::System::Void SelectEntitiesByExtraConditions(::System::UInt32 E7A5091D47F176AE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SELECTENTITIESBYEXTRACONDITIONS_OFFSET))(this, E7A5091D47F176AE);
		}

		::System::Void EnableSelectionOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_ENABLESELECTIONOUTLINE_OFFSET))(this);
		}

		::System::Void ShowOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SHOWOUTLINE_OFFSET))(this);
		}

		::System::Int32 get_ConditionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_GET_CONDITIONCOUNT_OFFSET))(this);
		}

		::System::Void ReleaseAllRendererGroupHandles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_RELEASEALLRENDERERGROUPHANDLES_OFFSET))(this);
		}

		::System::Void ClearAllSelectedEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_CLEARALLSELECTEDENTITIES_OFFSET))(this);
		}

		::System::Void SyncOutlineTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SYNCOUTLINETRANSFORM_OFFSET))(this);
		}

		::System::Void DestroyOutlineGrid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_DESTROYOUTLINEGRID_OFFSET))(this);
		}

		::System::Void InitRoad(::miHoYo::HYG::HabitatUIConfig* A904BAB577876529)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatUIConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_INITROAD_OFFSET))(this, A904BAB577876529);
		}

		::System::Void ClearSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_CLEARSELECTION_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_SETACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void InitConditions(::miHoYo::HYG::HabitatUIConfig* A904BAB577876529)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatUIConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_INITCONDITIONS_OFFSET))(this, A904BAB577876529);
		}

		static ::miHoYo::HYG::HabitatPreviewHelper* Create(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::UInt32 E7A5091D47F176AE)
		{
			return ((::miHoYo::HYG::HabitatPreviewHelper*(*)(::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_CREATE_OFFSET))(B50FBD82ADF3C546, E7A5091D47F176AE);
		}

		::BBFAB74C58606894* GetRendererGroupHandle(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::BBFAB74C58606894*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATPREVIEWHELPER_GETRENDERERGROUPHANDLE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
