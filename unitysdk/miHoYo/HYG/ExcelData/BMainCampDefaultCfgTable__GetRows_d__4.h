#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampDefaultCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampDefaultCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CD0360)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7CD0490)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7CD0400)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7CD0510)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7CD0440)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x7CD0410)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7CD0350)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD0020)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMainCampDefaultCfgTable__GetRows_d__4_TypeDefinitionIndex = 38662;

	class BMainCampDefaultCfgTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable __4__this; // 0x20
		::miHoYo::HYG::ExcelData::BMainCampDefaultCfg __2__current; // 0x30
		::System::Int32 _length_5__2; // 0x40
		::System::Int32 _i_5__3; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampDefaultCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BMainCampDefaultCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDefaultCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BMainCampDefaultCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
