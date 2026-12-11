#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerNpcWaterParticipCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6492780)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6492BC0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6492C90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6492DA0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64933F0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6492A40)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6492850)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64930E0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6492B20)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6493010)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64928D0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64930F0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6492A50)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6492E90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6493400)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6493260)
#define MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6492DD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerNpcWaterParticipCfgTable_TypeDefinitionIndex = 29721;

	struct alignas(4) BFlowerNpcWaterParticipCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable, ::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable, ::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERNPCWATERPARTICIPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
