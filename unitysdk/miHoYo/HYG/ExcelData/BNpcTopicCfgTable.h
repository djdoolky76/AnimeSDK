#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTopicCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x687D360)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x687DAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x687D760)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x687D260)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x687E0A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x687D9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x687D400)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x687DD80)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x687D550)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x687D5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x687D480)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x687D870)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x687D290)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x687DD90)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x687DB80)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x687DF10)
#define MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x687D9F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTopicCfgTable_TypeDefinitionIndex = 31844;

	struct alignas(4) BNpcTopicCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable, ::miHoYo::HYG::ExcelData::BNpcTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable, ::miHoYo::HYG::ExcelData::BNpcTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTopicCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTopicCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTopicCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTopicCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTopicCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTopicCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOPICCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
