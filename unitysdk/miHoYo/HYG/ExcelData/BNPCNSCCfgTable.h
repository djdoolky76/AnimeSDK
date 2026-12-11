#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNSCCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7291760)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72913D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7291550)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7291660)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72914A0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72913C0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72911C0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72913B0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72914B0)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7291690)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7291240)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7291050)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7290D30)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7291800)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7290B30)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7290E00)
#define MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7290F90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCNSCCfgTable_TypeDefinitionIndex = 36830;

	struct alignas(4) BNPCNSCCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNPCNSCCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNSCCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNSCCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable, ::miHoYo::HYG::ExcelData::BNPCNSCCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCNSCCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNSCCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCNSCCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNSCCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNSCCfgTable, ::miHoYo::HYG::ExcelData::BNPCNSCCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNPCNSCCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNSCCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNSCCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}
	};
}
