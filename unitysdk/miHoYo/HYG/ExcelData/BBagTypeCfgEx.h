#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x6839E50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBagTypeCfgEx_TypeDefinitionIndex = 31672;

	class BBagTypeCfgEx
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _showItemDetailsTag; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _showItemTag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGEX__CTOR_OFFSET))(this);
		}
	};
}
