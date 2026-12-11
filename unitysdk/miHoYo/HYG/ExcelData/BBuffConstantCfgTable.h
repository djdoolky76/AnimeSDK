#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuffConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB8230)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB8B90)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7EB8C60)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EB8D70)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EB8220)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EB7F50)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EB82D0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EB87D0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7EB87E0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB8AC0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB84E0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB8950)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB8880)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7EB8650)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7EB7F60)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EB8350)
#define MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EB8160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBuffConstantCfgTable_TypeDefinitionIndex = 27645;

	struct alignas(4) BBuffConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BBuffConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable, ::miHoYo::HYG::ExcelData::BBuffConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffConstantCfgTable, ::miHoYo::HYG::ExcelData::BBuffConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBuffConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
