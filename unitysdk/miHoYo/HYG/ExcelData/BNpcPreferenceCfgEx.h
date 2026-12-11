#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4F7F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPreferenceCfgEx_TypeDefinitionIndex = 39883;

	class BNpcPreferenceCfgEx
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* values; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPREFERENCECFGEX__CTOR_OFFSET))(this);
		}
	};
}
