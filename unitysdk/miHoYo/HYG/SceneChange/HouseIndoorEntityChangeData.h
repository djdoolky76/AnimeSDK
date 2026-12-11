#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xD0D6270)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xD0D66C0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD0D64D0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0D6570)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_ONAPPENDJSONFILECHANGED_OFFSET UNITYSDK_OFFSET(0xD0D6420)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD0D6260)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xD0D66B0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0D6410)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int HouseIndoorEntityChangeData_TypeDefinitionIndex = 17237;

	class HouseIndoorEntityChangeData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 resourceId; // 0x28
		::System::UInt32 overrideResourceId; // 0x2C
		::System::UInt32 cleanAreaId; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* appendJsonFile; // 0x38
		::System::Int32 guestEnter; // 0x40
		::System::Boolean lockEntity; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnAppendJsonFileChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_ONAPPENDJSONFILECHANGED_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOORENTITYCHANGEDATA_GET_CATE_OFFSET))(this);
		}
	};
}
