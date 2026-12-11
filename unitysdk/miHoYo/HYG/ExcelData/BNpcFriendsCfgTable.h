#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFriendsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB7D10)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BB8830)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BB81A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BB7B60)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BB89A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BB8820)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BB7DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BB82B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BB8900)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BB8500)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BB82C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BB8430)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BB7E30)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BB7B90)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BB7FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BB8690)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BB85D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFriendsCfgTable_TypeDefinitionIndex = 33554;

	struct alignas(4) BNpcFriendsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFriendsCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcFriendsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable, ::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable, ::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
