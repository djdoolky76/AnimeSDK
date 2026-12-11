#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityTransformCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6296960)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62971A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6297080)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62963A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6296590)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6296380)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6296390)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6296300)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6297190)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62968C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6296CE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6296190)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6296DB0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62965C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6297270)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6296A00)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6296B70)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6296E80)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6296730)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62964D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityTransformCfgTable_TypeDefinitionIndex = 26320;

	struct alignas(4) BEntityTransformCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BEntityTransformCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityTransformCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable, ::miHoYo::HYG::ExcelData::BEntityTransformCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityTransformCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfgTable, ::miHoYo::HYG::ExcelData::BEntityTransformCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BEntityTransformCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityTransformCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, F001312809ED3B48);
		}
	};
}
