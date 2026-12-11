#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7080970)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7080100)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7080A40)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7080040)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REACHNEEDEXP_OFFSET UNITYSDK_OFFSET(0x70806E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x7080380)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REWARDNUM_OFFSET UNITYSDK_OFFSET(0x707FD50)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7080370)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70800F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70808F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70800E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7080B90)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70801D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7080780)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70802A0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x707FDF0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x707FF80)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7080420)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiBattlePassCfg_TypeDefinitionIndex = 35630;

	struct alignas(4) BLeMiBattlePassCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_rewardnum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REWARDNUM_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_rewardid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REWARDID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B87F71C1D8C0A03E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B87F71C1D8C0A03E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_reachneedexp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET_REACHNEEDEXP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
