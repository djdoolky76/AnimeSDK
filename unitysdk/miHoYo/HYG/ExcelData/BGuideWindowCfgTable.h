#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGuideWindowCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74496A0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7448E50)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7448D40)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7448A10)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74492A0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7448FB0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7449440)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7448F30)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7448F20)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7449130)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74491D0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7448FC0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7449A30)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74498C0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7449740)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x74488A0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x74492D0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7448B40)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7449510)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7449450)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGuideWindowCfgTable_TypeDefinitionIndex = 37470;

	struct alignas(4) BGuideWindowCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 F658ADD4E69BC7D0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F658ADD4E69BC7D0);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfg>* GetRows(::System::UInt32 F658ADD4E69BC7D0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETROWS_OFFSET))(this, F658ADD4E69BC7D0);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable, ::miHoYo::HYG::ExcelData::BGuideWindowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F658ADD4E69BC7D0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F658ADD4E69BC7D0);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BGuideWindowCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowCfg RowsByKey(::System::UInt32 F658ADD4E69BC7D0)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_ROWSBYKEY_OFFSET))(this, F658ADD4E69BC7D0);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowCfgTable, ::miHoYo::HYG::ExcelData::BGuideWindowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
