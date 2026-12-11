#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xBBC5C70)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xBBC5E10)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xBBC5E40)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC5AA0)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_ONAPPENDJSONFILECHANGED_OFFSET UNITYSDK_OFFSET(0xBBC5BC0)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC5F00)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xBBC5F10)
#define MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC5E00)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int SceneEntityAppendData_TypeDefinitionIndex = 10242;

	class SceneEntityAppendData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 areaId; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* appendJsonFile; // 0x30
		::System::Boolean lockEntity; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnAppendJsonFileChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_ONAPPENDJSONFILECHANGED_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_GET_CATE_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}
	};
}
