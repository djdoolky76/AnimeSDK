#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreLivingAreaCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6710E40)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6710FF0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6710EE0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67105F0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6710930)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6710CB0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6710570)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6710E30)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6710D90)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6710860)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6710400)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6710CC0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6710940)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67106E0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6710AB0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67110C0)
#define MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6710620)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreLivingAreaCfgTable_TypeDefinitionIndex = 31241;

	struct alignas(4) BCreLivingAreaCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BCreLivingAreaCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreLivingAreaCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable, ::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreLivingAreaCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCRELIVINGAREACFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
