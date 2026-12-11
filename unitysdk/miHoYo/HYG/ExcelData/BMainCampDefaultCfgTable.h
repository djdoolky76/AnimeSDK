#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampDefaultCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD01C0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CD0280)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CCFF30)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CCFCF0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CD0270)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CD0260)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CCF8B0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CCF5D0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CCFD20)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CCFDC0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CCF500)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CCF930)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CCF7E0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CD0040)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CCF5E0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CCFAA0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CCFC30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMainCampDefaultCfgTable_TypeDefinitionIndex = 38663;

	struct alignas(4) BMainCampDefaultCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable, ::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampDefaultCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDefaultCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable, ::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMainCampDefaultCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampDefaultCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDefaultCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPDEFAULTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
