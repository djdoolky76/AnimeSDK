#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFriendActionGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6422580)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6422D90)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6422780)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6422620)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64221A0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6422770)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6422760)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6422050)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6422750)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6422C20)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64221D0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64220D0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6422CC0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6421EE0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6422400)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6421D70)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6421C00)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6422890)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6422A90)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6422340)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFriendActionGroupCfgTable_TypeDefinitionIndex = 29590;

	struct alignas(4) BFriendActionGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsUpperBound(::System::UInt32 A1938B41F7A11AAC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A1938B41F7A11AAC);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A1938B41F7A11AAC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A1938B41F7A11AAC);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFriendActionGroupCfg RowsByKey(::System::UInt32 A1938B41F7A11AAC)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, A1938B41F7A11AAC);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>* GetRows(::System::UInt32 A1938B41F7A11AAC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETROWS_OFFSET))(this, A1938B41F7A11AAC);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFriendActionGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
