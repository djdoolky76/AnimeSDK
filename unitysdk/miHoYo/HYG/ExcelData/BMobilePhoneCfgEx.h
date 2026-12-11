#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFGEX_GET_UPDATEOPENSTATEIDSLIST_OFFSET UNITYSDK_OFFSET(0x7E56140)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x7E56130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMobilePhoneCfgEx_TypeDefinitionIndex = 27404;

	class BMobilePhoneCfgEx
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _updateopenstateidsList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_updateopenstateidsList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFGEX_GET_UPDATEOPENSTATEIDSLIST_OFFSET))(this);
		}
	};
}
