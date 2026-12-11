#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDEA70)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FDF1B0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FDE920)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6FDE880)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_NEEDEXP_OFFSET UNITYSDK_OFFSET(0x6FDF3F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6FDE7E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FDEBC0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FDEEE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FDEB40)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FDED40)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDF280)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDE710)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDF490)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDEBD0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FDED50)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FDE650)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FDEEF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyBattlePassCfg_TypeDefinitionIndex = 35255;

	struct alignas(4) BLeMiDailyBattlePassCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B87F71C1D8C0A03E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B87F71C1D8C0A03E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_needexp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_GET_NEEDEXP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
