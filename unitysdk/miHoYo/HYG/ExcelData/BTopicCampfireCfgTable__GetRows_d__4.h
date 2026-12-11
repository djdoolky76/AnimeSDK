#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCampfireCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCampfireCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6CF5340)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6CF5470)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6CF53E0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6CF54F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6CF5420)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6CF53F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6CF5330)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x6CF5310)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTopicCampfireCfgTable__GetRows_d__4_TypeDefinitionIndex = 34298;

	class BTopicCampfireCfgTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BTopicCampfireCfg __2__current; // 0x10
		::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable __4__this; // 0x20
		::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable __3____4__this; // 0x30
		::System::Int32 __l__initialThreadId; // 0x40
		::System::Int32 _i_5__3; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 _length_5__2; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTopicCampfireCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BTopicCampfireCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BTopicCampfireCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
