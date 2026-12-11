#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLabelColumnCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x728F4F0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x728F2A0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x728EFA0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x728F710)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x728F750)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x728F370)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x728F220)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x728F740)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x728EC30)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x728F760)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x728F0B0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x728F380)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x728ECD0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x728F590)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x728EDA0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x728E9E0)
#define MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x728EB70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLabelColumnCfgTable_TypeDefinitionIndex = 36826;

	struct alignas(4) BLabelColumnCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BLabelColumnCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLabelColumnCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable, ::miHoYo::HYG::ExcelData::BLabelColumnCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLabelColumnCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLabelColumnCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BLabelColumnCfg RowsByKey(::System::UInt32 ECA1D1C2C83B7D8B)
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_ROWSBYKEY_OFFSET))(this, ECA1D1C2C83B7D8B);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLabelColumnCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLabelColumnCfgTable, ::miHoYo::HYG::ExcelData::BLabelColumnCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLABELCOLUMNCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
