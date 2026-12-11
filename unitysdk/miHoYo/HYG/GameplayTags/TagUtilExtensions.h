#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_TAGUTILEXTENSIONS_HASTAG_1_OFFSET UNITYSDK_OFFSET(0xC86F8D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGUTILEXTENSIONS_HASTAG_OFFSET UNITYSDK_OFFSET(0xC86F740)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagUtilExtensions_TypeDefinitionIndex = 14587;

	class TagUtilExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean HasTag(::miHoYo::HYG::ExcelData::BIdCfg A9FF222B598023D1, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGUTILEXTENSIONS_HASTAG_OFFSET))(A9FF222B598023D1, AF861BD530DB4C30);
		}

		static ::System::Boolean HasTag_1(::miHoYo::HYG::ExcelData::BIdCfg A9FF222B598023D1, ::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGUTILEXTENSIONS_HASTAG_1_OFFSET))(A9FF222B598023D1, AF861BD530DB4C30);
		}
	};
}
