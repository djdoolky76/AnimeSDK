#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAffairConditionPoolCfg.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x63F03C0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x63F04B0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x63F0450)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x63F0530)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x63F0490)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x63F0460)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x63F03B0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20__CTOR_OFFSET UNITYSDK_OFFSET(0x63EFD70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcAffairConditionPoolCfg__Getidfilter_d__20_TypeDefinitionIndex = 29476;

	class BNpcAffairConditionPoolCfg__Getidfilter_d__20 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg __3____4__this; // 0x20
		::System::UInt32 __2__current; // 0x30
		::System::Int32 __l__initialThreadId; // 0x34
		::System::Int32 _i_5__3; // 0x38
		::System::Int32 _length_5__2; // 0x3C
		::System::Int32 __1__state; // 0x40

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFG__GETIDFILTER_D__20_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
