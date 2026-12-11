#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFortuneWheelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74B5DA0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74B5CB0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74B5200)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74B5720)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74B5750)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74B5D80)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74B5180)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74B5D90)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74B5310)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74B59C0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74B58F0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74B5E40)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74B55B0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74B5B30)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74B53B0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74B5760)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74B5830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFortuneWheelCfgTable_TypeDefinitionIndex = 37708;

	struct alignas(4) BFortuneWheelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFortuneWheelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable, ::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFortuneWheelCfg RowsByKey(::System::UInt32 A0A84D678781D818)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_ROWSBYKEY_OFFSET))(this, A0A84D678781D818);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable, ::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
