#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSCMiTaiTopicCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66656B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6665760)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6666110)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66659A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6666220)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6665750)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6665630)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6666230)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66654C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6665FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6665560)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6666240)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6665830)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66659D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6665DA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6665B50)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6665CE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCSCMiTaiTopicCfgTable_TypeDefinitionIndex = 30891;

	struct alignas(4) BNPCSCMiTaiTopicCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
