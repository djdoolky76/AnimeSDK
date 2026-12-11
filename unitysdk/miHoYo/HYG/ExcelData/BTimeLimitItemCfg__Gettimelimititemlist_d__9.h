#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeLimitItemCfg.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8101180)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x8101270)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8101210)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x81012F0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8101250)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8101220)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8101170)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9__CTOR_OFFSET UNITYSDK_OFFSET(0x8100B30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimeLimitItemCfg__Gettimelimititemlist_d__9_TypeDefinitionIndex = 27659;

	class BTimeLimitItemCfg__Gettimelimititemlist_d__9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BTimeLimitItemCfg __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BTimeLimitItemCfg __3____4__this; // 0x28
		::System::Int32 _i_5__3; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Int32 _length_5__2; // 0x48
		::System::Int32 __1__state; // 0x4C
		::System::UInt32 __2__current; // 0x50

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG__GETTIMELIMITITEMLIST_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
