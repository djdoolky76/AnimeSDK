#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68B3EA0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68B39D0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68B4190)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68B45E0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68B3E90)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68B45D0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68B3E10)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x68B45C0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x68B4610)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68B46B0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68B4370)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68B42A0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68B3CA0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x68B4440)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68B3AA0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68B3F40)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68B40D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMessageTypeCfgTable_TypeDefinitionIndex = 31956;

	struct alignas(4) BStarMessageTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStarMessageTypeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
