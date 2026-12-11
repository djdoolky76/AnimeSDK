#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCProfileTendencyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x744C2B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x744BC70)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x744C380)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x744B9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x744BA10)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x744C200)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x744C180)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x744C600)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x744C210)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x744C010)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x744BF40)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x744C490)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x744B910)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x744C610)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x744BD40)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x744BA20)
#define MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x744BBB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCProfileTendencyCfgTable_TypeDefinitionIndex = 37479;

	struct alignas(4) BNPCProfileTendencyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable, ::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable, ::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPROFILETENDENCYCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
