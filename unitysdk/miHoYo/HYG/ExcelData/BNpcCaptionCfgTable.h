#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCaptionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD5C70)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BD63A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BD6780)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BD68A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BD6890)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BD5F30)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BD5BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BD6390)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BD5D10)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD66B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD6470)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD65E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD5A80)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BD5DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BD5F40)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BD6140)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BD62D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCaptionCfgTable_TypeDefinitionIndex = 38100;

	struct alignas(4) BNpcCaptionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCaptionCfg RowsByKey(::System::UInt32 F458DF4DD115690D)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F458DF4DD115690D);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCaptionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable, ::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable, ::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
