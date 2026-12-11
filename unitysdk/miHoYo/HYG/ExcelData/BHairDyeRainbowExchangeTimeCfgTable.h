#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDyeRainbowExchangeTimeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D333B0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D33210)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D32C40)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D33770)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D33840)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D32C30)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D32E20)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D32C20)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D337A0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D32EA0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D32D50)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D33600)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D332E0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D33480)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D33010)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D33850)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D32B60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHairDyeRainbowExchangeTimeCfgTable_TypeDefinitionIndex = 34416;

	struct alignas(4) BHairDyeRainbowExchangeTimeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg RowsByKey(::System::UInt32 F259327ED316C676)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ROWSBYKEY_OFFSET))(this, F259327ED316C676);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
