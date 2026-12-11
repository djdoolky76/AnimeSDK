#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityRotationAxisCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82DAF40)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82DA210)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x82DA660)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82DA550)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82DA2E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82D9E40)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82DAF30)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82DA790)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82DAB10)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82DAB20)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82DA810)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82DA480)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82DAFE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82DADC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82DA080)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x82DA310)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x82D9E50)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82DABC0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82DA980)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82D9FC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityRotationAxisCfgTable_TypeDefinitionIndex = 28746;

	struct alignas(4) BEntityRotationAxisCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 BBCA7F78E1B10B4F)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, BBCA7F78E1B10B4F);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
