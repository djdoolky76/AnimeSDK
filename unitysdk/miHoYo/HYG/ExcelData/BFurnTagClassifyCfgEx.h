#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX_GET_LEAFTAGID_OFFSET UNITYSDK_OFFSET(0x678E360)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX_SET_LEAFTAGID_OFFSET UNITYSDK_OFFSET(0x678E370)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x678E350)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnTagClassifyCfgEx_TypeDefinitionIndex = 31562;

	class BFurnTagClassifyCfgEx
	{
	public:
		::System::UInt32 _leafTagId_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_leafTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX_GET_LEAFTAGID_OFFSET))(this);
		}

		::System::Void set_leafTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGEX_SET_LEAFTAGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
