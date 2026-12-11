#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B993A6802B031079;
class BBFAB74C58606894;
namespace Proto { class BlueprintInstanceBasicData; }
namespace Proto { class EntityData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class BlueprintModule_BlueprintCondition; }

#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CLEARALLSELECTEDENTITIES_OFFSET UNITYSDK_OFFSET(0xCD35220)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0xCD35BA0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATEBYBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xCD35A70)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_1_OFFSET UNITYSDK_OFFSET(0xCD34AC0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_2_OFFSET UNITYSDK_OFFSET(0xCD367D0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_OFFSET UNITYSDK_OFFSET(0xCD34760)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_DESTROYINTERNAL_OFFSET UNITYSDK_OFFSET(0xCD33060)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_DESTROY_OFFSET UNITYSDK_OFFSET(0xCD32EF0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ENABLESELECTIONOUTLINE_OFFSET UNITYSDK_OFFSET(0xCD34440)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETCONDITIONDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCD364B0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xCD35C80)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETRENDERERGROUPHANDLE_OFFSET UNITYSDK_OFFSET(0xCD33810)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_DETAILCONDITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xCD35C40)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_DETAILCONDITIONS_OFFSET UNITYSDK_OFFSET(0xCD35A60)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_SIMPLECONDITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xCD35C60)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_SIMPLECONDITIONS_OFFSET UNITYSDK_OFFSET(0xCD33240)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITCONDITIONS_OFFSET UNITYSDK_OFFSET(0xCD33D70)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITPLANE_OFFSET UNITYSDK_OFFSET(0xCD33B10)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITROAD_OFFSET UNITYSDK_OFFSET(0xCD341C0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INIT_OFFSET UNITYSDK_OFFSET(0xCD339E0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ISCONFIGIDFILTER_OFFSET UNITYSDK_OFFSET(0xCD34EC0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ISTAGFILTER_OFFSET UNITYSDK_OFFSET(0xCD36310)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ROTATEPLANE_OFFSET UNITYSDK_OFFSET(0xCD32C50)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SELECTENTITIES_OFFSET UNITYSDK_OFFSET(0xCD35060)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SETENTITIESHIGHTLIGT_OFFSET UNITYSDK_OFFSET(0xCD33250)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SYNCROADTRANSFORMTOPLANE_OFFSET UNITYSDK_OFFSET(0xCD32D30)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_TRYGETPREVIEWPLANECENTER_OFFSET UNITYSDK_OFFSET(0xCD366D0)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_TRYGETPREVIEWPLANEYROTATION_OFFSET UNITYSDK_OFFSET(0xCD36600)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD35A20)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xCD35840)
#define MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__INITROAD_B__15_0_OFFSET UNITYSDK_OFFSET(0xCD369B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintPreviewHelper_TypeDefinitionIndex = 16126;

	class BlueprintPreviewHelper : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_stencilRefID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlueprintPreviewHelper_TypeDefinitionIndex)->GetStaticField(0x8EAC, 1);
		}
		::System::Collections::Generic::List_1<::System::Object*>* _detailConditions; // 0x10
		::UnityEngine::GameObject* _previewRoadGo; // 0x18
		::B993A6802B031079* _previewPlane; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::Entity, ::BBFAB74C58606894*>* _entityRendererGroupHandleMap; // 0x28
		::A871C3DEFE13DBA4 _previewRoadAsyncJob; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _tmpEntities; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _simpleConditions; // 0x48
		::System::UInt32 _previewRoadHandle; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__CCTOR_OFFSET))();
		}

		::System::Void RotatePlane(::System::Single FDF3BEFC8E970234)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ROTATEPLANE_OFFSET))(this, FDF3BEFC8E970234);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_DESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_SimpleConditions()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_SIMPLECONDITIONS_OFFSET))(this);
		}

		::System::Void SetEntitiesHightligt(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SETENTITIESHIGHTLIGT_OFFSET))(this, E0243EE8D003509F);
		}

		::System::Void Init(::UnityEngine::Vector3 B50FBD82ADF3C546, ::Proto::BlueprintInstanceBasicData* ADDF85953EB82904, ::System::Single FD09307BDE95F394)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::Proto::BlueprintInstanceBasicData*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INIT_OFFSET))(this, B50FBD82ADF3C546, ADDF85953EB82904, FD09307BDE95F394);
		}

		static ::miHoYo::HYG::BlueprintPreviewHelper* Create(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::UInt32 A26A967F9D5C8569, ::System::Single FD09307BDE95F394)
		{
			return ((::miHoYo::HYG::BlueprintPreviewHelper*(*)(::UnityEngine::Vector3, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_OFFSET))(B50FBD82ADF3C546, A26A967F9D5C8569, FD09307BDE95F394);
		}

		::System::Void InitConditions(::Proto::BlueprintInstanceBasicData* ADDF85953EB82904)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITCONDITIONS_OFFSET))(this, ADDF85953EB82904);
		}

		::System::Void EnableSelectionOutline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ENABLESELECTIONOUTLINE_OFFSET))(this);
		}

		static ::System::Boolean IsConfigIdFilter(::miHoYo::HYG::BlueprintModule_BlueprintCondition* FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::BlueprintModule_BlueprintCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ISCONFIGIDFILTER_OFFSET))(FB8DE5CB89BC8E69);
		}

		::System::Void SelectEntities(::System::Boolean E4BB6D6EADE37BD9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SELECTENTITIES_OFFSET))(this, E4BB6D6EADE37BD9, A49D34EC4D431153);
		}

		::System::Void DestroyInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_DESTROYINTERNAL_OFFSET))(this);
		}

		::BBFAB74C58606894* GetRendererGroupHandle(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::BBFAB74C58606894*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETRENDERERGROUPHANDLE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void SyncRoadTransformToPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_SYNCROADTRANSFORMTOPLANE_OFFSET))(this);
		}

		static ::miHoYo::HYG::BlueprintPreviewHelper* Create_1(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::UInt64 EFE8A530E05DB928, ::System::Single FD09307BDE95F394)
		{
			return ((::miHoYo::HYG::BlueprintPreviewHelper*(*)(::UnityEngine::Vector3, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_1_OFFSET))(B50FBD82ADF3C546, EFE8A530E05DB928, FD09307BDE95F394);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_DetailConditions()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_DETAILCONDITIONS_OFFSET))(this);
		}

		static ::miHoYo::HYG::BlueprintPreviewHelper* CreateByBlueprintGuid(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::UInt64 EFE8A530E05DB928, ::System::Single FD09307BDE95F394)
		{
			return ((::miHoYo::HYG::BlueprintPreviewHelper*(*)(::UnityEngine::Vector3, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATEBYBLUEPRINTGUID_OFFSET))(B50FBD82ADF3C546, EFE8A530E05DB928, FD09307BDE95F394);
		}

		::System::Void ClearSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CLEARSELECTION_OFFSET))(this);
		}

		::System::Int32 get_DetailConditionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_DETAILCONDITIONCOUNT_OFFSET))(this);
		}

		::System::Void InitPlane(::UnityEngine::Vector3 B50FBD82ADF3C546, ::Proto::BlueprintInstanceBasicData* ADDF85953EB82904, ::System::Single FD09307BDE95F394)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::Proto::BlueprintInstanceBasicData*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITPLANE_OFFSET))(this, B50FBD82ADF3C546, ADDF85953EB82904, FD09307BDE95F394);
		}

		::System::Int32 get_SimpleConditionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GET_SIMPLECONDITIONCOUNT_OFFSET))(this);
		}

		::System::Void InitRoad(::Proto::BlueprintInstanceBasicData* ADDF85953EB82904)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceBasicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_INITROAD_OFFSET))(this, ADDF85953EB82904);
		}

		static ::System::String* GetIconPath(::miHoYo::HYG::BlueprintModule_BlueprintCondition* FB8DE5CB89BC8E69)
		{
			return ((::System::String*(*)(::miHoYo::HYG::BlueprintModule_BlueprintCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETICONPATH_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean IsTagFilter(::miHoYo::HYG::BlueprintModule_BlueprintCondition* FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::BlueprintModule_BlueprintCondition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_ISTAGFILTER_OFFSET))(FB8DE5CB89BC8E69);
		}

		::System::String* GetConditionDescription(::System::Boolean E4BB6D6EADE37BD9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_GETCONDITIONDESCRIPTION_OFFSET))(this, E4BB6D6EADE37BD9, A49D34EC4D431153);
		}

		::System::Boolean TryGetPreviewPlaneYRotation(::System::Single& F8F40CA466DB00DE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_TRYGETPREVIEWPLANEYROTATION_OFFSET))(this, F8F40CA466DB00DE);
		}

		::System::Boolean TryGetPreviewPlaneCenter(::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_TRYGETPREVIEWPLANECENTER_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::miHoYo::HYG::BlueprintPreviewHelper* Create_2(::UnityEngine::Vector3 B50FBD82ADF3C546, ::System::Collections::Generic::List_1<::Proto::EntityData*>* B4D2A8C25838B5F1, ::UnityEngine::Vector2Int A89CF9943FBAF2E6, ::System::Single FD09307BDE95F394, ::UnityEngine::Vector2Int F384CF97A9EA9BE0)
		{
			return ((::miHoYo::HYG::BlueprintPreviewHelper*(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::UnityEngine::Vector2Int, ::System::Single, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CREATE_2_OFFSET))(B50FBD82ADF3C546, B4D2A8C25838B5F1, A89CF9943FBAF2E6, FD09307BDE95F394, F384CF97A9EA9BE0);
		}

		::System::Void ClearAllSelectedEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER_CLEARALLSELECTEDENTITIES_OFFSET))(this);
		}

		::System::Void _InitRoad_b__15_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTPREVIEWHELPER__INITROAD_B__15_0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BBC8FC5B6B92A012);
		}
	};
}
