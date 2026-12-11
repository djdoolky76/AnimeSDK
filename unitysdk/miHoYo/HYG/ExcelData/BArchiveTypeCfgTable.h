#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchiveTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CAE6E0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CAF030)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6CAF660)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CAE800)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CAF790)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CAF100)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CAF110)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CAE780)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CAF120)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CAF450)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CAF4F0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CAF380)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CAEB50)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CAE8F0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CAE9C0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6CAE570)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6CAEEC0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CAECC0)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CAF130)
#define MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CAF2C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchiveTypeCfgTable_TypeDefinitionIndex = 34151;

	struct alignas(4) BArchiveTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 E0F5BE84578C5E34)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E0F5BE84578C5E34);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable, ::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BArchiveTypeCfg RowsByKey(::System::UInt32 E0F5BE84578C5E34, ::System::UInt32 B24ED795DD82F703)
		{
			return ((::miHoYo::HYG::ExcelData::BArchiveTypeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSBYKEY_OFFSET))(this, E0F5BE84578C5E34, B24ED795DD82F703);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BArchiveTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BArchiveTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E0F5BE84578C5E34)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E0F5BE84578C5E34);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable, ::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfg>* GetRows_1(::System::UInt32 E0F5BE84578C5E34)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchiveTypeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GETROWS_1_OFFSET))(this, E0F5BE84578C5E34);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHIVETYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
