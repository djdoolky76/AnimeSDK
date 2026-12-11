#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGuideWindowLinkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81963B0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8196450)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81968A0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8196EE0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8196F30)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8196F20)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8196330)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8196F10)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8196E40)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8196D70)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81961C0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8196F40)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81969B0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8196720)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8196520)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8196B20)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8196CB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGuideWindowLinkCfgTable_TypeDefinitionIndex = 28035;

	struct alignas(4) BGuideWindowLinkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg RowsByKey(::System::UInt32 BABE5C63EBA5F1A0)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ROWSBYKEY_OFFSET))(this, BABE5C63EBA5F1A0);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
