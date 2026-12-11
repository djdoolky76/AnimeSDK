#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorSparkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x828F1F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x828F730)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x828EBD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x828F120)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x828E9B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x828EB40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x828EB50)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x828EEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x828F150)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x828F660)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x828EEF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x828F590)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x828F420)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x828E9C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x828ECE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x828F290)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x828F060)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorSparkCfgTable_TypeDefinitionIndex = 28600;

	struct alignas(4) BNpcFavorSparkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
