#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCreateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C616B0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C61CB0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C618D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C61370)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C618C0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C61460)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C612F0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C61600)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C61610)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C619E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C61180)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C61750)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C60F30)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C61000)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C61AB0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C61470)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C613A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemCreateCfgTable_TypeDefinitionIndex = 38465;

	struct alignas(4) BItemCreateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemCreateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCreateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfgTable, ::miHoYo::HYG::ExcelData::BItemCreateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemCreateCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemCreateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemCreateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemCreateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemCreateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCreateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfgTable, ::miHoYo::HYG::ExcelData::BItemCreateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemCreateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
