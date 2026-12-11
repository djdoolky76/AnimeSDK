#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE95C0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CE9410)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CEA710)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7CE9D50)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_EXPTIMES_OFFSET UNITYSDK_OFFSET(0x7CE9710)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_MISSIONGROUP_OFFSET UNITYSDK_OFFSET(0x7CE9BE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_TIMEWEIGHT_OFFSET UNITYSDK_OFFSET(0x7CE9370)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CE94E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CE9EA0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CE9690)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CEA700)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CEA860)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CE94F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CEA590)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CE9C80)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CE9A50)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CEA150)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CEA210)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CE97B0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CE9EB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyTimesCfg_TypeDefinitionIndex = 38742;

	struct alignas(4) BLeMiDailyTimesCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_timeweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_TIMEWEIGHT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_exptimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_EXPTIMES_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AE6CB2F74E62AA63, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AE6CB2F74E62AA63, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AE6CB2F74E62AA63, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AE6CB2F74E62AA63, FA2DC7BEF762974A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_missiongroup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET_MISSIONGROUP_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AE6CB2F74E62AA63, ::System::UInt32 FB1708EE7586790A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AE6CB2F74E62AA63, FB1708EE7586790A, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
