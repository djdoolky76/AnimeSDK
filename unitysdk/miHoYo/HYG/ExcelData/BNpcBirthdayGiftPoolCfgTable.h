#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcBirthdayGiftPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63720F0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63722A0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6372190)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6371F90)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63720C0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6372920)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6371DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6371A60)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6371C70)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6372C30)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6372930)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6371EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6372570)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6371C80)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6371AE0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6372640)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x63727B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6372370)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6372AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6371E00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcBirthdayGiftPoolCfgTable_TypeDefinitionIndex = 29179;

	struct alignas(4) BNpcBirthdayGiftPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, BEBEE30ED7FDF57E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBIRTHDAYGIFTPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
