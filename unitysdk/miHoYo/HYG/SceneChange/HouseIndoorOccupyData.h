#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xD2F77D0)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xD2F7920)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD2F7730)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F7900)
#define MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xD2F7910)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int HouseIndoorOccupyData_TypeDefinitionIndex = 18006;

	class HouseIndoorOccupyData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_HOUSEINDOOROCCUPYDATA_GET_CATE_OFFSET))(this);
		}
	};
}
