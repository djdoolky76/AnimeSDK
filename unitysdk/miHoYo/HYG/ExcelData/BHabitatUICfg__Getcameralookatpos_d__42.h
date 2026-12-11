#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatUICfg.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73A00A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x73A01A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x73A0130)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x73A0220)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x73A0170)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x73A0140)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x73A0090)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42__CTOR_OFFSET UNITYSDK_OFFSET(0x739F350)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatUICfg__Getcameralookatpos_d__42_TypeDefinitionIndex = 37124;

	class BHabitatUICfg__Getcameralookatpos_d__42 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BHabitatUICfg __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BHabitatUICfg __4__this; // 0x20
		::System::Int32 __l__initialThreadId; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::Single __2__current; // 0x38
		::System::Int32 _length_5__2; // 0x3C
		::System::Int32 _i_5__3; // 0x40

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* System_Collections_Generic_IEnumerable_System_Single__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG__GETCAMERALOOKATPOS_D__42_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
