#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayNpcFriendCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E1A60)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71E1680)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71E1750)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71E1360)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71E0F00)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71E1270)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71E1120)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71E1280)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71E0F10)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71E11A0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71E0FB0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71E1390)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71E1290)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71E1500)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71E1860)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71E0CB0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71E0E40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayNpcFriendCfgTable_TypeDefinitionIndex = 36467;

	struct alignas(4) BBirthdayNpcFriendCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
