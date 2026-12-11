#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialInteractQuizCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x622C510)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x622B480)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x622C5B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x622C050)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x622B7A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x622B470)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x622BDE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x622BCC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x622B940)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x622BD40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x622C3A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x622C160)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x622BF80)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x622BB50)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x622BDF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x622B7D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x622C230)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x622B950)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x622B550)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x622B6E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSpecialInteractQuizCfgTable_TypeDefinitionIndex = 26101;

	struct alignas(4) BNpcSpecialInteractQuizCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 A48AC84546678813)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, A48AC84546678813);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTQUIZCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}
	};
}
