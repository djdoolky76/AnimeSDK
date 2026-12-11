#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWindowViewCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CABD00)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CABC30)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CAC0F0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CAC0B0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CAC0E0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CAC090)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CAB9B0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CAC0A0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CABFF0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CAC2D0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CAC200)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CAC440)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CAB840)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CAC510)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CABA30)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CABDA0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CABF30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWindowViewCfgTable_TypeDefinitionIndex = 34142;

	struct alignas(4) BWindowViewCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWindowViewCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWindowViewCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BWindowViewCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWindowViewCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWindowViewCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfgTable, ::miHoYo::HYG::ExcelData::BWindowViewCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWindowViewCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWindowViewCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWindowViewCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfgTable, ::miHoYo::HYG::ExcelData::BWindowViewCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWindowViewCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
