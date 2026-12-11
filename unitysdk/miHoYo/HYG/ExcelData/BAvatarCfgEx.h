#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"

#define MIHOYO_HYG_EXCELDATA_BAVATARCFGEX_GET_AVATARSHAPTYPE_OFFSET UNITYSDK_OFFSET(0x72BACE0)
#define MIHOYO_HYG_EXCELDATA_BAVATARCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x72BAD80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAvatarCfgEx_TypeDefinitionIndex = 36906;

	class BAvatarCfgEx
	{
	public:
		::AvatarShapType _avatarShapType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGEX__CTOR_OFFSET))(this);
		}

		::AvatarShapType get_AvatarShapType()
		{
			return ((::AvatarShapType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARCFGEX_GET_AVATARSHAPTYPE_OFFSET))(this);
		}
	};
}
