#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepConstCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D30C60)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D306E0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D30890)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D30100)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D307B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D30EA0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D302A0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D30E90)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D30060)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D303F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D30320)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D307C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D30130)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D30560)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D30A60)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D30D00)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D309A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootStepConstCfgTable_TypeDefinitionIndex = 34412;

	struct alignas(4) BFootStepConstCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable, ::miHoYo::HYG::ExcelData::BFootStepConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFootStepConstCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfgTable, ::miHoYo::HYG::ExcelData::BFootStepConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFootStepConstCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BFootStepConstCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
