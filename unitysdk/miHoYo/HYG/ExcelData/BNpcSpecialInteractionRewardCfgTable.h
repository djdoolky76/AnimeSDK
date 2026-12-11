#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialInteractionRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6736830)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67363E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67362D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6735E00)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6736A40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6735E30)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6735CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6735DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6735D50)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6736A50)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67368D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6736160)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6736090)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67364B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6736630)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6735E40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6735FD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSpecialInteractionRewardCfgTable_TypeDefinitionIndex = 31337;

	struct alignas(4) BNpcSpecialInteractionRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable, ::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALINTERACTIONREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
