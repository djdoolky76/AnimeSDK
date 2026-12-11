#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x74C3B40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCfgEx_TypeDefinitionIndex = 37749;

	class BNpcCfgEx
	{
	public:
		::System::Object* jsonCfgForEdit; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFGEX__CTOR_OFFSET))(this);
		}
	};
}
