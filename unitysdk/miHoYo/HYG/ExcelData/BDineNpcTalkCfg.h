#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_ANIMATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B2770)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_ANIMATION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82B20D0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B26A0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82B0F70)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82B1B50)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x82B2550)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0x82B1950)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CAPTIONID_OFFSET UNITYSDK_OFFSET(0x82B1990)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CAPTIONTIME_OFFSET UNITYSDK_OFFSET(0x82B1AB0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CONDITIONSMEMORY_OFFSET UNITYSDK_OFFSET(0x82B2030)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82B1540)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82B1CA0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82B1880)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82B1A30)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82B2540)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82B2190)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82B1040)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82B23D0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82B2300)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82B13B0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82B1890)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82B1CB0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82B1110)
#define MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82B15E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDineNpcTalkCfg_TypeDefinitionIndex = 28647;

	struct alignas(4) BDineNpcTalkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDineNpcTalkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_animation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_ANIMATION_OFFSET))(this);
		}

		::System::UInt32 get_captionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CAPTIONID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_captiontime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CAPTIONTIME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDineNpcTalkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 FFB0765C8DA3FF54, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FFB0765C8DA3FF54, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean animation_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_ANIMATION_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg, ::miHoYo::HYG::ExcelData::BDineNpcTalkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcTalkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcTalkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_conditionsmemory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_CONDITIONSMEMORY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean animation_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCTALKCFG_ANIMATION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
