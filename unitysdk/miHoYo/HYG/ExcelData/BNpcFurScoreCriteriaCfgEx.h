#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX_GET_COZYBASESCOREMAP_OFFSET UNITYSDK_OFFSET(0x662E7C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX_GET_STYLEBASESCOREMAP_OFFSET UNITYSDK_OFFSET(0x662E330)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x662E320)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFurScoreCriteriaCfgEx_TypeDefinitionIndex = 30761;

	class BNpcFurScoreCriteriaCfgEx
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _styleBaseScoreMap; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _cozyBaseScoreMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* get_StyleBaseScoreMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX_GET_STYLEBASESCOREMAP_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* get_CozyBaseScoreMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFGEX_GET_COZYBASESCOREMAP_OFFSET))(this);
		}
	};
}
