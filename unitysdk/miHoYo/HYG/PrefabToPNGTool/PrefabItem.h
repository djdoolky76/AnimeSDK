#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfg.h"

class A3D420A5B33AF94C;
class B06C2BD31EFB1A5A;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr_OutfitPoseItem; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class TextEx; }
namespace miHoYo::HYG::UI { class ToggleGroupEx; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xC09D920)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_DESTROYNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xC09D690)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GETCACHECAMDATA_OFFSET UNITYSDK_OFFSET(0xC09DD10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_CAMDATA_OFFSET UNITYSDK_OFFSET(0xC09C110)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_CAMPOS_OFFSET UNITYSDK_OFFSET(0xC09CC10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xC09D8C0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC09D870)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09D8E0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0xC09E380)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_GROUPKEY_OFFSET UNITYSDK_OFFSET(0xC09C5A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xC09D860)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ISON_OFFSET UNITYSDK_OFFSET(0xC09D240)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ISPLAYERAVATAR_OFFSET UNITYSDK_OFFSET(0xC09DDF0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_LIGHTEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09DDB0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_OBJEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09DEE0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_OBJPATH_OFFSET UNITYSDK_OFFSET(0xC09C1D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_PARTS_OFFSET UNITYSDK_OFFSET(0xC09BF90)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_SUITCFG_OFFSET UNITYSDK_OFFSET(0xC09E340)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_WEARABLE_OFFSET UNITYSDK_OFFSET(0xC09D8D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONBTNREMOVECLICK_OFFSET UNITYSDK_OFFSET(0xC09E490)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC09E080)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONMAINCLICK_OFFSET UNITYSDK_OFFSET(0xC09CA10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REFRESHCAMDATA_OFFSET UNITYSDK_OFFSET(0xC09C7B0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REFRESHHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xC09CC50)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REGISTERGROUP_OFFSET UNITYSDK_OFFSET(0xC09D250)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETCAMCACHEEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09E3C0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETCAMCACHEPOS_OFFSET UNITYSDK_OFFSET(0xC09D170)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETDRESSINGROOMLIGHTCACHEEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09DE10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETLIGHTCACHEEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09CB40)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETOBJCACHEEULERANGLES_OFFSET UNITYSDK_OFFSET(0xC09D780)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETREMOVEBUTTONVISIBLE_OFFSET UNITYSDK_OFFSET(0xC09C210)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETTEXT_OFFSET UNITYSDK_OFFSET(0xC09C650)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC09C1F0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0xC09D850)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_GROUP_OFFSET UNITYSDK_OFFSET(0xC09D590)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_ISON_OFFSET UNITYSDK_OFFSET(0xC09CAF0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_OBJPATH_OFFSET UNITYSDK_OFFSET(0xC09E3B0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_WEARABLE_OFFSET UNITYSDK_OFFSET(0xC09E3A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_START_OFFSET UNITYSDK_OFFSET(0xC09DF20)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_TRIGGERSELECTION_OFFSET UNITYSDK_OFFSET(0xC09BFB0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_TURNOFFGROUPSIBLINGS_OFFSET UNITYSDK_OFFSET(0xC09CE80)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_UNREGISTERGROUP_OFFSET UNITYSDK_OFFSET(0xC09C390)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0xC09C990)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC09C970)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabItem_TypeDefinitionIndex = 11459;

	class PrefabItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PrefabToPNGTool::PrefabItem*>*>** StaticGet_s_groupItems()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PrefabToPNGTool::PrefabItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(PrefabItem_TypeDefinitionIndex)->GetStaticField(0xECD0, 2);
		}
		// static const ::System::Single SelectedAlpha; // 0x0
		::miHoYo::HYG::UI::TextEx* txt; // 0x20
		::miHoYo::HYG::UI::ButtonEx* button; // 0x28
		::miHoYo::HYG::UI::ButtonEx* btnRemove; // 0x30
		::UnityEngine::UI::Image* image; // 0x38
		::A3D420A5B33AF94C* Data; // 0x40
		::B06C2BD31EFB1A5A* _cacheCamData; // 0x48
		::System::String* _name; // 0x50
		::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr_OutfitPoseItem* outfitPose; // 0x58
		::System::Action_1<::miHoYo::HYG::PrefabToPNGTool::PrefabItem*>* OnClickAction; // 0x60
		::System::Boolean _isOn; // 0x68
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::UI::ToggleGroupEx* _group; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>* get_Parts()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_PARTS_OFFSET))(this);
		}

		::System::Void TriggerSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_TRIGGERSELECTION_OFFSET))(this);
		}

		::B06C2BD31EFB1A5A* get_CamData()
		{
			return ((::B06C2BD31EFB1A5A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_CAMDATA_OFFSET))(this);
		}

		::System::Void set_entity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_ENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetRemoveButtonVisible(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETREMOVEBUTTONVISIBLE_OFFSET))(this, A1C40090928E984D);
		}

		::System::Void UnregisterGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_UNREGISTERGROUP_OFFSET))(this);
		}

		::System::Void SetText(::System::String* A6CF14BD6955E0AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETTEXT_OFFSET))(this, A6CF14BD6955E0AB);
		}

		::System::Void RefreshCamData(::B06C2BD31EFB1A5A* FC5831B543B58CA7)
		{
			return ((::System::Void(*)(::PVOID, ::B06C2BD31EFB1A5A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REFRESHCAMDATA_OFFSET))(this, FC5831B543B58CA7);
		}

		::System::Void OnMainClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONMAINCLICK_OFFSET))(this);
		}

		::System::Void SetLightCacheEulerAngles(::UnityEngine::Vector3 F46A2BF275B22C9E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETLIGHTCACHEEULERANGLES_OFFSET))(this, F46A2BF275B22C9E);
		}

		::UnityEngine::Vector3 get_CamPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_CAMPOS_OFFSET))(this);
		}

		::System::Void set_isOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_ISON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCamCachePos(::UnityEngine::Vector3 B054E8E6430BB0A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETCAMCACHEPOS_OFFSET))(this, B054E8E6430BB0A7);
		}

		::System::Boolean get_isOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ISON_OFFSET))(this);
		}

		::System::Void RegisterGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REGISTERGROUP_OFFSET))(this);
		}

		::System::Void set_group(::miHoYo::HYG::UI::ToggleGroupEx* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::ToggleGroupEx*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* DestroyNextFrame()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_DESTROYNEXTFRAME_OFFSET))(this);
		}

		::UnityEngine::Transform* get_GroupKey()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_GROUPKEY_OFFSET))(this);
		}

		::System::Void SetObjCacheEulerAngles(::UnityEngine::Vector3 F46A2BF275B22C9E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETOBJCACHEEULERANGLES_OFFSET))(this, F46A2BF275B22C9E);
		}

		::System::Void set_fileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::UI::ToggleGroupEx* get_group()
		{
			return ((::miHoYo::HYG::UI::ToggleGroupEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_GROUP_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_entity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ENTITY_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::UInt32 get_wearable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_WEARABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_EulerAngles()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_EULERANGLES_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_AWAKE_OFFSET))(this);
		}

		::B06C2BD31EFB1A5A* GetCacheCamData()
		{
			return ((::B06C2BD31EFB1A5A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GETCACHECAMDATA_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LightEulerAngles()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_LIGHTEULERANGLES_OFFSET))(this);
		}

		::System::Boolean get_isPlayerAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_ISPLAYERAVATAR_OFFSET))(this);
		}

		::System::String* get_objPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_OBJPATH_OFFSET))(this);
		}

		::System::Void SetDressingRoomLightCacheEulerAngles(::UnityEngine::Vector3 F46A2BF275B22C9E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETDRESSINGROOMLIGHTCACHEEULERANGLES_OFFSET))(this, F46A2BF275B22C9E);
		}

		::System::Void RefreshHighlight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_REFRESHHIGHLIGHT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ObjEulerAngles()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_OBJEULERANGLES_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONDESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSuitCfg get_SuitCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_SUITCFG_OFFSET))(this);
		}

		::System::String* get_fileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_GET_FILENAME_OFFSET))(this);
		}

		::System::Void set_wearable(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_WEARABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TurnOffGroupSiblings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_TURNOFFGROUPSIBLINGS_OFFSET))(this);
		}

		::System::Void set_objPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SET_OBJPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCamCacheEulerAngles(::UnityEngine::Vector3 F46A2BF275B22C9E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_SETCAMCACHEEULERANGLES_OFFSET))(this, F46A2BF275B22C9E);
		}

		::System::Void OnBtnRemoveClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABITEM_ONBTNREMOVECLICK_OFFSET))(this);
		}
	};
}
