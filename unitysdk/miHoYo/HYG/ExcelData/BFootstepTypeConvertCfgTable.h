#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepTypeConvertCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A5550)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81A5290)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81A5E50)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81A5CA0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81A5840)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81A5F60)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81A54D0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81A5CD0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81A51F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81A5F70)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81A5360)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81A5CE0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81A5A50)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81A5B20)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81A5850)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81A55F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81A5780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootstepTypeConvertCfgTable_TypeDefinitionIndex = 28064;

	struct alignas(4) BFootstepTypeConvertCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPTYPECONVERTCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
