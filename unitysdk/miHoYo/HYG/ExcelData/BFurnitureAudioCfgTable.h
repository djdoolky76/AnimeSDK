#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureAudioCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F66760)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F66110)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F661E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F66A20)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F665E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F663D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F66090)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F662F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F66800)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F665F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F66300)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F65F20)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F65C00)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F668A0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F663E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F65CD0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F65E60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnitureAudioCfgTable_TypeDefinitionIndex = 39939;

	struct alignas(4) BFurnitureAudioCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureAudioCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFurnitureAudioCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
