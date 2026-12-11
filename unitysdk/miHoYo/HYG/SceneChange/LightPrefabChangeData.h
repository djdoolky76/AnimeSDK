#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/miHoYo/HYG/AnchorPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AnchorPointsDB; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xA9ADA10)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GETANCHORPOINTIDS_OFFSET UNITYSDK_OFFSET(0xA9AD800)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_ANCHORPOINTID_OFFSET UNITYSDK_OFFSET(0xA9ADC70)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xA9AD7D0)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA9AD8F0)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9ADB50)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_ISANCHORPOINTVALID_OFFSET UNITYSDK_OFFSET(0xA9AD5B0)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_SET_ANCHORPOINTID_OFFSET UNITYSDK_OFFSET(0xA9ADC80)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_SYNCANCHORPOINTSCENEID_OFFSET UNITYSDK_OFFSET(0xA9AD710)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AD7C0)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xA9ADA00)
#define MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9ADC90)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int LightPrefabChangeData_TypeDefinitionIndex = 411;

	class LightPrefabChangeData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 areaId; // 0x28
		::miHoYo::HYG::AnchorPointSelector anchorPoint; // 0x2C
		::System::Byte _padding0[0x4];
		::System::String* newLightPrefabAsset; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsAnchorPointValid(::miHoYo::HYG::AnchorPointsDB* BC16A6B835A67D8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AnchorPointsDB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_ISANCHORPOINTVALID_OFFSET))(this, BC16A6B835A67D8E);
		}

		::System::Void SyncAnchorPointSceneId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_SYNCANCHORPOINTSCENEID_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_CATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAnchorPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GETANCHORPOINTIDS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_AnchorPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_GET_ANCHORPOINTID_OFFSET))(this);
		}

		::System::Void set_AnchorPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA_SET_ANCHORPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_LIGHTPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
