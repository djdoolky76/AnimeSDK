#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xBF2DE60)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xBF2DD70)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xBF2DCD0)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2DDA0)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2DCB0)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xBF2DCA0)
#define MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2DCC0)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int WeatherChangeData_TypeDefinitionIndex = 11155;

	class WeatherChangeData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 weatherId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_GET_CATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_WEATHERCHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}
	};
}
