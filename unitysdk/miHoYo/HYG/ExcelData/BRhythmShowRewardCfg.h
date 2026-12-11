#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6830C00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6830D60)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68315F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6830A10)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6830970)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x68304A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_POINT_OFFSET UNITYSDK_OFFSET(0x68318C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_REWARDID2_OFFSET UNITYSDK_OFFSET(0x6830B60)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6831820)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6831810)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6830D50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6830CD0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6831070)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6831BA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6830FA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6831740)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6830E30)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_POINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6831080)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_POINT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6831D10)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68307E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68311B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6831270)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6831900)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6830540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmShowRewardCfg_TypeDefinitionIndex = 31657;

	struct alignas(4) BRhythmShowRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_INDEX_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_rewardid2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_REWARDID2_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean point_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_POINT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, A49D34EC4D431153, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::String* get_point()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_GET_POINT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean point_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFG_POINT_IS_EMPTY_OFFSET))(this);
		}
	};
}
