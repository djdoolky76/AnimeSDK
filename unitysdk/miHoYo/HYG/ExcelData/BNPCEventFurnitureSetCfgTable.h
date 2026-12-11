#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCEventFurnitureSetCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CA350)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69CA020)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x69CA6F0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x69C9A90)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x69C9CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69CA340)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69C9C30)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x69CA800)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69C9F80)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69CA270)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69C9AC0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69CA3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69C99C0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x69CA0F0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x69C9CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69CA560)
#define MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69C9EC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCEventFurnitureSetCfgTable_TypeDefinitionIndex = 32646;

	struct alignas(4) BNPCEventFurnitureSetCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable, ::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable, ::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCEVENTFURNITURESETCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
