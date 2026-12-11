#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRuleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7194C10)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7193F20)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7194370)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7194480)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7194900)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7194620)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7194160)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7194B30)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7194A90)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7194B40)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71944B0)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7194630)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7193FF0)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7194910)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7194700)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71941E0)
#define MIHOYO_HYG_EXCELDATA_BRULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7193E60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRuleCfgTable_TypeDefinitionIndex = 36265;

	struct alignas(4) BRuleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRuleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRuleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRuleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfgTable, ::miHoYo::HYG::ExcelData::BRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRuleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRuleCfg RowsByKey(::System::UInt32 A54FC9CE28A8B379)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ROWSBYKEY_OFFSET))(this, A54FC9CE28A8B379);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfgTable, ::miHoYo::HYG::ExcelData::BRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
