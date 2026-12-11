#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5DB20)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E5DF10)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E5D930)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E5DD50)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E5D720)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E5E150)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E5D6A0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E5DA40)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E5E2E0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E5DFE0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E5DA50)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E5DBC0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E5D530)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E5E160)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E5D730)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E5DD80)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E5DC90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMessageConstantCfgTable_TypeDefinitionIndex = 27423;

	struct alignas(4) BStarMessageConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGECONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
