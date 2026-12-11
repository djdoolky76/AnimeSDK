#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

#define SCENEENTITYMODELPREVIEWTOOL_ENTITYDETAIL_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0xCF38210)

inline static constexpr unsigned int SceneEntityModelPreviewTool_EntityDetail_TypeDefinitionIndex = 16869;

struct alignas(4) SceneEntityModelPreviewTool_EntityDetail
{
	::System::UInt32 id; // 0x10
	::System::UInt32 type; // 0x14

	::miHoYo::HYG::ExcelData::BEntityCfg get_entityCfg()
	{
		return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEENTITYMODELPREVIEWTOOL_ENTITYDETAIL_GET_ENTITYCFG_OFFSET))(this);
	}
};
