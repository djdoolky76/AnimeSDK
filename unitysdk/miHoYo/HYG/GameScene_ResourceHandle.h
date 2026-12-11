#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameScene_ResourceLoadStatus.h"

namespace System { class String; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_INTERNALHANDLE_OFFSET UNITYSDK_OFFSET(0x8C03AE0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x8C03AB0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_JOB_OFFSET UNITYSDK_OFFSET(0x8C03B00)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_LOADSTATUS_OFFSET UNITYSDK_OFFSET(0x8C03A90)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x8C03A70)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_SCENESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x8C03AC0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_INTERNALHANDLE_OFFSET UNITYSDK_OFFSET(0x8C03AF0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_JOB_OFFSET UNITYSDK_OFFSET(0x8C03B10)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_LOADSTATUS_OFFSET UNITYSDK_OFFSET(0x8C03AA0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_PATH_OFFSET UNITYSDK_OFFSET(0x8C03A80)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_SCENESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x8C03AD0)
#define MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C03A50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_ResourceHandle_TypeDefinitionIndex = 2026;

	class GameScene_ResourceHandle : public ::System::Object
	{
	public:
		::A871C3DEFE13DBA4 _Job_k__BackingField; // 0x10
		::System::String* _Path_k__BackingField; // 0x20
		::System::UInt32 _InternalHandle_k__BackingField; // 0x28
		::System::Int32 _SceneSerialNumber_k__BackingField; // 0x2C
		::miHoYo::HYG::GameScene_ResourceLoadStatus _LoadStatus_k__BackingField; // 0x30

		::System::Void _ctor(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE__CTOR_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::String* get_Path()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_PATH_OFFSET))(this);
		}

		::System::Void set_Path(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_PATH_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameScene_ResourceLoadStatus get_LoadStatus()
		{
			return ((::miHoYo::HYG::GameScene_ResourceLoadStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_LOADSTATUS_OFFSET))(this);
		}

		::System::Void set_LoadStatus(::miHoYo::HYG::GameScene_ResourceLoadStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene_ResourceLoadStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_LOADSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_ISCOMPLETED_OFFSET))(this);
		}

		::System::Int32 get_SceneSerialNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_SCENESERIALNUMBER_OFFSET))(this);
		}

		::System::Void set_SceneSerialNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_SCENESERIALNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_InternalHandle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_INTERNALHANDLE_OFFSET))(this);
		}

		::System::Void set_InternalHandle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_INTERNALHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::A871C3DEFE13DBA4 get_Job()
		{
			return ((::A871C3DEFE13DBA4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_GET_JOB_OFFSET))(this);
		}

		::System::Void set_Job(::A871C3DEFE13DBA4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::A871C3DEFE13DBA4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_RESOURCEHANDLE_SET_JOB_OFFSET))(this, E195662459BB85EA);
		}
	};
}
