#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketNewsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F687B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F686E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F68170)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F67F20)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F68160)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F68150)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F67D30)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F67D20)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F683F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F68920)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F67DB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F68850)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F68280)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F689F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F67F50)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F68490)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F68620)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketNewsCfgTable_TypeDefinitionIndex = 39944;

	struct alignas(4) BMarketNewsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketNewsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketNewsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketNewsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable, ::miHoYo::HYG::ExcelData::BMarketNewsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketNewsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfgTable, ::miHoYo::HYG::ExcelData::BMarketNewsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMarketNewsCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
