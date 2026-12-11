#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x719E450)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x719F750)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x719EAC0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x719F1A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x719E520)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x719F100)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x719F980)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_POINT_OFFSET UNITYSDK_OFFSET(0x719F9C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x719F820)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_SHOWVIDEO_OFFSET UNITYSDK_OFFSET(0x719F570)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x719F2F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x719E810)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x719E310)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x719F560)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x719F300)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x719F8C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x719F680)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x719EC10)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x719F5B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x719E1A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_POINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x719F430)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_POINT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x719FCA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_SHOWVIDEO_EQUALS_OFFSET UNITYSDK_OFFSET(0x719E070)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_SHOWVIDEO_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x719E390)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x719E5C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x719E750)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x719ED80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x719FA00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x719E820)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmRankCfg_TypeDefinitionIndex = 36294;

	struct alignas(4) BRhythmRankCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean showvideo_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_SHOWVIDEO_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean showvideo_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_SHOWVIDEO_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmRankCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRhythmRankCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, A49D34EC4D431153, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETSUBKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean point_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_POINT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_INDEX_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_showvideo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_SHOWVIDEO_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfg, ::miHoYo::HYG::ExcelData::BRhythmRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfg, ::miHoYo::HYG::ExcelData::BRhythmRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_point()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_GET_POINT_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean point_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFG_POINT_IS_EMPTY_OFFSET))(this);
		}
	};
}
