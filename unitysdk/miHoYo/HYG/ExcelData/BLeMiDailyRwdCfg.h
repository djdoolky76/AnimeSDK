#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FFE660)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FFE730)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FFE510)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_BASEREWARD_OFFSET UNITYSDK_OFFSET(0x7FFD900)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FFE170)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_REWARDTIMES_OFFSET UNITYSDK_OFFSET(0x7FFE810)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_TIMEWEIGHT_OFFSET UNITYSDK_OFFSET(0x7FFDC60)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FFE800)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FFDD00)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FFDB10)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FFDD10)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FFE3A0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FFE2D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FFDB90)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FFD9A0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FFDFE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FFE210)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FFDD20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyRwdCfg_TypeDefinitionIndex = 40330;

	struct alignas(4) BLeMiDailyRwdCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_basereward()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_BASEREWARD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_timeweight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_TIMEWEIGHT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_rewardtimes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFG_GET_REWARDTIMES_OFFSET))(this);
		}
	};
}
