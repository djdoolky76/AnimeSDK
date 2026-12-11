#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAffairDesignCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E3B90)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68E3C70)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68E3410)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68E3C40)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68E3D40)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68E3D50)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68E3830)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x68E3C30)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x68E38B0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E3AC0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68E3950)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E40F0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68E36A0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x68E3520)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68E3EF0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68E3D60)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68E3770)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAffairDesignCfgTable_TypeDefinitionIndex = 32072;

	struct alignas(4) BAffairDesignCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAffairDesignCfg RowsByKey(::System::UInt32 B0656E374117693A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ROWSBYKEY_OFFSET))(this, B0656E374117693A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairDesignCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable, ::miHoYo::HYG::ExcelData::BAffairDesignCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairDesignCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable, ::miHoYo::HYG::ExcelData::BAffairDesignCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAffairDesignCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BAffairDesignCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
