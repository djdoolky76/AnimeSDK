#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherExtendStateCfg.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FFCD50)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7FFCE30)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7FFCDE0)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7FFCEB0)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7FFCE20)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x7FFCDF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7FFCD40)
#define MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32__CTOR_OFFSET UNITYSDK_OFFSET(0x7FFB130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherExtendStateCfg__Getnextdaywxmodecheck_d__32_TypeDefinitionIndex = 40323;

	class BWeatherExtendStateCfg__Getnextdaywxmodecheck_d__32 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BWeatherExtendStateCfg __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BWeatherExtendStateCfg __3____4__this; // 0x20
		::System::String* __2__current; // 0x30
		::System::Int32 __l__initialThreadId; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Int32 _i_5__3; // 0x40
		::System::Int32 _length_5__2; // 0x44

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_MOVENEXT_OFFSET))(this);
		}

		::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHEREXTENDSTATECFG__GETNEXTDAYWXMODECHECK_D__32_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
