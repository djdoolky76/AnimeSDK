#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialSourceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7304710)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7304440)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73040D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7303D10)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7303CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73047B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7303BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7303D00)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7304030)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7303EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7303970)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73041E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7303A40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7303D40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7304510)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73042B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7303C30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSpecialSourceCfgTable_TypeDefinitionIndex = 27105;

	struct alignas(4) BNpcSpecialSourceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
