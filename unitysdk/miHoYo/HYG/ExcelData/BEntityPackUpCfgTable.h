#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityPackUpCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x633C960)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x633C890)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x633C320)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x633CFF0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x633CDE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x633CDD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x633C1D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x633CDC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x633C5A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x633CAD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x633CA00)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x633C430)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x633C250)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x633CC40)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x633CDF0)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x633C700)
#define MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x633C640)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityPackUpCfgTable_TypeDefinitionIndex = 29051;

	struct alignas(4) BEntityPackUpCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable, ::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable, ::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BEntityPackUpCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityPackUpCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYPACKUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
