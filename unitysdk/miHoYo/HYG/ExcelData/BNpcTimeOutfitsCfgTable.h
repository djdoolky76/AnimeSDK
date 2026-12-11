#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTimeOutfitsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D7690)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70D6C50)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x70D6B40)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x70D74E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70D7510)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70D6DA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70D6D20)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x70D78B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x70D75F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70D7200)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70D6A70)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70D7520)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70D7370)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x70D7730)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x70D6DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70D6FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x70D7140)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTimeOutfitsCfgTable_TypeDefinitionIndex = 35791;

	struct alignas(4) BNpcTimeOutfitsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg RowsByKey(::System::UInt32 B19C2ED150CD1A7C)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_ROWSBYKEY_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
