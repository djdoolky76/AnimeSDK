#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatUICfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatReferEntity; }

#define MIHOYO_HYG_HABITATUICONFIG_GET_CAMERADUMMYPOS_OFFSET UNITYSDK_OFFSET(0xBBAC360)
#define MIHOYO_HYG_HABITATUICONFIG_GET_CAMERALOOKATPOS_OFFSET UNITYSDK_OFFSET(0xBBACFB0)
#define MIHOYO_HYG_HABITATUICONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0xBBAC380)
#define MIHOYO_HYG_HABITATUICONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xBBAC390)
#define MIHOYO_HYG_HABITATUICONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBBAD000)
#define MIHOYO_HYG_HABITATUICONFIG_GET_PRESETROADPREFAB_OFFSET UNITYSDK_OFFSET(0xBBAD030)
#define MIHOYO_HYG_HABITATUICONFIG_GET_REFERCONDITIONS_OFFSET UNITYSDK_OFFSET(0xBBACFD0)
#define MIHOYO_HYG_HABITATUICONFIG_GET_REFERDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBBACAE0)
#define MIHOYO_HYG_HABITATUICONFIG_GET_REFERENTITIES_OFFSET UNITYSDK_OFFSET(0xBBAD020)
#define MIHOYO_HYG_HABITATUICONFIG_GET_REQUIREMENTIDS_OFFSET UNITYSDK_OFFSET(0xBBACF80)
#define MIHOYO_HYG_HABITATUICONFIG_GET_SHOWITEMROTATE_OFFSET UNITYSDK_OFFSET(0xBBAD010)
#define MIHOYO_HYG_HABITATUICONFIG_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xBBACAF0)
#define MIHOYO_HYG_HABITATUICONFIG_GET_SOURCEROW_OFFSET UNITYSDK_OFFSET(0xBBAC3A0)
#define MIHOYO_HYG_HABITATUICONFIG_GET_TOOLTABLEICON_OFFSET UNITYSDK_OFFSET(0xBBACF90)
#define MIHOYO_HYG_HABITATUICONFIG_READVECTOR3_OFFSET UNITYSDK_OFFSET(0xBBACB20)
#define MIHOYO_HYG_HABITATUICONFIG_REBUILD_OFFSET UNITYSDK_OFFSET(0xBBAC560)
#define MIHOYO_HYG_HABITATUICONFIG_SET_CAMERADUMMYPOS_OFFSET UNITYSDK_OFFSET(0xBBACB10)
#define MIHOYO_HYG_HABITATUICONFIG_SET_CAMERALOOKATPOS_OFFSET UNITYSDK_OFFSET(0xBBACB00)
#define MIHOYO_HYG_HABITATUICONFIG_SET_ICON_OFFSET UNITYSDK_OFFSET(0xBBACAC0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xBBACAD0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBBACFF0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_PRESETROADPREFAB_OFFSET UNITYSDK_OFFSET(0xBBACAB0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_REFERDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xBBACAA0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_SHOWITEMROTATE_OFFSET UNITYSDK_OFFSET(0xBBAC350)
#define MIHOYO_HYG_HABITATUICONFIG_SET_SORTID_OFFSET UNITYSDK_OFFSET(0xBBACFA0)
#define MIHOYO_HYG_HABITATUICONFIG_SET_SOURCEROW_OFFSET UNITYSDK_OFFSET(0xBBAC340)
#define MIHOYO_HYG_HABITATUICONFIG_SET_TOOLTABLEICON_OFFSET UNITYSDK_OFFSET(0xBBACFE0)
#define MIHOYO_HYG_HABITATUICONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBAC3B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatUIConfig_TypeDefinitionIndex = 10186;

	class HabitatUIConfig : public ::System::Object
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10
		::System::String* _PresetRoadPrefab_k__BackingField; // 0x18
		::System::String* _Icon_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntity*>* _referEntities; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _referConditions; // 0x30
		::miHoYo::HYG::ExcelData::BHabitatUICfg _SourceRow_k__BackingField; // 0x38
		::System::String* _ReferDescription_k__BackingField; // 0x48
		::System::String* _ToolTableIcon_k__BackingField; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* _requirementIds; // 0x58
		::UnityEngine::Vector3 _CameraDummyPos_k__BackingField; // 0x60
		::System::UInt32 _SortId_k__BackingField; // 0x6C
		::System::Int32 _ShowItemRotate_k__BackingField; // 0x70
		::UnityEngine::Vector3 _CameraLookAtPos_k__BackingField; // 0x74
		::System::UInt32 _Id_k__BackingField; // 0x80

		::System::Void _ctor(::miHoYo::HYG::ExcelData::BHabitatUICfg E59BAB4180490E71)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG__CTOR_OFFSET))(this, E59BAB4180490E71);
		}

		::System::Void set_SourceRow(::miHoYo::HYG::ExcelData::BHabitatUICfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_SOURCEROW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShowItemRotate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_SHOWITEMROTATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_CameraDummyPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_CAMERADUMMYPOS_OFFSET))(this);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_ICON_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_ID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatUICfg get_SourceRow()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatUICfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_SOURCEROW_OFFSET))(this);
		}

		::System::Void set_ReferDescription(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_REFERDESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PresetRoadPrefab(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_PRESETROADPREFAB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Icon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_ICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ReferDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_REFERDESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 get_SortId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_SORTID_OFFSET))(this);
		}

		::System::Void set_CameraLookAtPos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_CAMERALOOKATPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CameraDummyPos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_CAMERADUMMYPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Rebuild(::miHoYo::HYG::ExcelData::BHabitatUICfg E59BAB4180490E71)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_REBUILD_OFFSET))(this, E59BAB4180490E71);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_RequirementIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_REQUIREMENTIDS_OFFSET))(this);
		}

		::System::String* get_ToolTableIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_TOOLTABLEICON_OFFSET))(this);
		}

		::System::Void set_SortId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_SORTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Vector3 ReadVector3(::System::Collections::Generic::IEnumerable_1<::System::Single>* A9379432D16BBB8D)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::IEnumerable_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_READVECTOR3_OFFSET))(A9379432D16BBB8D);
		}

		::UnityEngine::Vector3 get_CameraLookAtPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_CAMERALOOKATPOS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_ReferConditions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_REFERCONDITIONS_OFFSET))(this);
		}

		::System::Void set_ToolTableIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_TOOLTABLEICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_ShowItemRotate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_SHOWITEMROTATE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatReferEntity*>* get_ReferEntities()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatReferEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_REFERENTITIES_OFFSET))(this);
		}

		::System::String* get_PresetRoadPrefab()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATUICONFIG_GET_PRESETROADPREFAB_OFFSET))(this);
		}
	};
}
