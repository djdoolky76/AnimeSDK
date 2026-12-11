#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagTypeCfg.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BBAGTYPECFGEXCELEXTENSIONS_SHOWITEMDETAILSTAG_OFFSET UNITYSDK_OFFSET(0xB717630)
#define MIHOYO_HYG_BBAGTYPECFGEXCELEXTENSIONS_SHOWITEMTAG_OFFSET UNITYSDK_OFFSET(0xB717860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BBagTypeCfgExcelExtensions_TypeDefinitionIndex = 8550;

	class BBagTypeCfgExcelExtensions : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>* ShowItemDetailsTag(::miHoYo::HYG::ExcelData::BBagTypeCfg A8BA3DF72DCA74F3)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BBAGTYPECFGEXCELEXTENSIONS_SHOWITEMDETAILSTAG_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* ShowItemTag(::miHoYo::HYG::ExcelData::BBagTypeCfg A8BA3DF72DCA74F3)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BBAGTYPECFGEXCELEXTENSIONS_SHOWITEMTAG_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
