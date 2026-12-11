#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX_GET_BODYPARTTOLAYERVALUE_OFFSET UNITYSDK_OFFSET(0x8089300)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x80890B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x80892F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcThidClassifyCfgEx_TypeDefinitionIndex = 40594;

	class BNpcThidClassifyCfgEx
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* _bodyPartToLayerValue; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _slots; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_Slots()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX_GET_SLOTS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* get_BodyPartToLayerValue()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGEX_GET_BODYPARTTOLAYERVALUE_OFFSET))(this);
		}
	};
}
