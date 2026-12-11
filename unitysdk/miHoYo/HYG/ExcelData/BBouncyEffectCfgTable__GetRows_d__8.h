#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectCfgTable.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BF8420)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7BF8540)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7BF84B0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7BF85C0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7BF84F0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x7BF84C0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7BF8410)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF7290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBouncyEffectCfgTable__GetRows_d__8_TypeDefinitionIndex = 38198;

	class BBouncyEffectCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::System::String* tag_ingredients; // 0x10
		::System::String* __3__tag_ingredients; // 0x18
		::miHoYo::HYG::ExcelData::BBouncyEffectCfg __2__current; // 0x20
		::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable __3____4__this; // 0x30
		::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable __4__this; // 0x40
		::System::Int32 __1__state; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54
		::System::Int32 _upper_5__2; // 0x58
		::System::Int32 _i_5__3; // 0x5C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBouncyEffectCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BBouncyEffectCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BBouncyEffectCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BBouncyEffectCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
