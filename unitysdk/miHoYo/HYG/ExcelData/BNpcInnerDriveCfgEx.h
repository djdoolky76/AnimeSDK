#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCELDATA_BNPCINNERDRIVECFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5E370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcInnerDriveCfgEx_TypeDefinitionIndex = 33930;

	class BNpcInnerDriveCfgEx
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* values; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINNERDRIVECFGEX__CTOR_OFFSET))(this);
		}
	};
}
