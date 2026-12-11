#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporStarAppearCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D3C90)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82D4600)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82D49D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82D4180)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82D46D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82D46E0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82D3D30)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82D3F20)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82D47C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82D43B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82D3DB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82D4860)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82D46F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82D4480)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82D41B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82D3F30)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82D40C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporStarAppearCfgTable_TypeDefinitionIndex = 28727;

	struct alignas(4) BArchporStarAppearCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporStarAppearCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BArchporStarAppearCfg RowsByKey(::System::UInt32 F698D531BBF68B44)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ROWSBYKEY_OFFSET))(this, F698D531BBF68B44);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
