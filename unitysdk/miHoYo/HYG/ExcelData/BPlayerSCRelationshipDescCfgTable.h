#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerSCRelationshipDescCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D52180)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D52250)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D52610)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D518B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D52720)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D52170)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D51A50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D51E30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D51D90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D51E40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D518E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D524A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D520A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D52320)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D51AD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D51F10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D51CD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerSCRelationshipDescCfgTable_TypeDefinitionIndex = 34502;

	struct alignas(4) BPlayerSCRelationshipDescCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
