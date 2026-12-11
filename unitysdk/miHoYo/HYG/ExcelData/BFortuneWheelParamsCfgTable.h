#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFortuneWheelParamsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E32970)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E32650)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E32A10)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E32260)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E32180)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E31F70)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E320F0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E32170)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E32B20)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E32190)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E31F80)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E32580)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E32410)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E32290)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E32BC0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E327E0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E32720)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFortuneWheelParamsCfgTable_TypeDefinitionIndex = 34754;

	struct alignas(4) BFortuneWheelParamsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable, ::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg RowsByKey(::System::UInt32 FA31CAC979112D13)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ROWSBYKEY_OFFSET))(this, FA31CAC979112D13);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable, ::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELPARAMSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
