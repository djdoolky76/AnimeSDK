#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarExpressNPCCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A28650)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A29140)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A28530)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A28770)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A287A0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A28640)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A286F0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A28870)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A283C0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A28E50)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A28880)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A28950)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A28460)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A28FC0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A28C50)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A28AC0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A287B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarExpressNPCCfgTable_TypeDefinitionIndex = 32900;

	struct alignas(4) BStarExpressNPCCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarExpressNPCCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarExpressNPCCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
