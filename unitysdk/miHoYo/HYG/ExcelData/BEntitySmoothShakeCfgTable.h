#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntitySmoothShakeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D59970)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D58E70)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7D59140)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D58A60)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D59700)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D594D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D594E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D589E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D59270)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D594F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D59A10)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D58870)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D598A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D59730)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D58B70)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7D58D00)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7D59590)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D58F40)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D59280)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D59410)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntitySmoothShakeCfgTable_TypeDefinitionIndex = 39005;

	struct alignas(4) BEntitySmoothShakeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, F001312809ED3B48);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
