#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xC6BCDA0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xC6BD0B0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC6BCEE0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6BCFA0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC6BCF80)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xC6BCED0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6BCF90)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int HousePrefabChangeData_TypeDefinitionIndex = 13807;

	class HousePrefabChangeData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 houseGroupId; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* newAsset; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEPREFABCHANGEDATA_GET_CATE_OFFSET))(this);
		}
	};
}
