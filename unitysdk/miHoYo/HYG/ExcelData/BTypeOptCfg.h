#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIONICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C06820)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIONICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06400)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIVEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C060C0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIVEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06B80)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C064C0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C05910)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C05F70)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_ACTIONICON_OFFSET UNITYSDK_OFFSET(0x6C067A0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_ACTIVEICON_OFFSET UNITYSDK_OFFSET(0x6C055C0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION0_OFFSET UNITYSDK_OFFSET(0x6C05520)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION1_OFFSET UNITYSDK_OFFSET(0x6C06C40)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION2_OFFSET UNITYSDK_OFFSET(0x6C05740)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION3_OFFSET UNITYSDK_OFFSET(0x6C05600)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION4_OFFSET UNITYSDK_OFFSET(0x6C06AE0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION5_OFFSET UNITYSDK_OFFSET(0x6C061F0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION0_OFFSET UNITYSDK_OFFSET(0x6C05060)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION1_OFFSET UNITYSDK_OFFSET(0x6C07310)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION2_OFFSET UNITYSDK_OFFSET(0x6C053B0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION3_OFFSET UNITYSDK_OFFSET(0x6C05B10)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION4_OFFSET UNITYSDK_OFFSET(0x6C05F30)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION5_OFFSET UNITYSDK_OFFSET(0x6C067E0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_STACKNUM_OFFSET UNITYSDK_OFFSET(0x6C06E70)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6C056A0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C06F10)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06660)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C05EB0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C06AD0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C06590)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C06290)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C06DA0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C05D40)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION0_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C05B50)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION0_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06950)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C06F20)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C07350)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C059E0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06CE0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION3_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C053F0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C05C80)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION4_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C057E0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION4_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C052F0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION5_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C06670)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION5_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C06A10)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C050A0)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C05230)
#define MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C07050)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTypeOptCfg_TypeDefinitionIndex = 33715;

	struct alignas(4) BTypeOptCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_situation0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION0_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTypeOptCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean situation4_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION4_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_situation2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION2_OFFSET))(this);
		}

		::System::Boolean situation3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_option0()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION0_OFFSET))(this);
		}

		::System::String* get_activeicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_ACTIVEICON_OFFSET))(this);
		}

		::System::UInt32 get_option3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION3_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_option2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION2_OFFSET))(this);
		}

		::System::Boolean situation4_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION4_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean situation2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_situation3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION3_OFFSET))(this);
		}

		::System::Boolean situation0_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION0_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean situation3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION3_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTypeOptCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_situation4()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION4_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean activeicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIVEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_option5()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION5_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTypeOptCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeOptCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean actionicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIONICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTypeOptCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeOptCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfg, ::miHoYo::HYG::ExcelData::BTypeOptCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean situation5_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION5_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_actionicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_ACTIONICON_OFFSET))(this);
		}

		::System::String* get_situation5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION5_OFFSET))(this);
		}

		::System::Boolean actionicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIONICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean situation0_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION0_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean situation5_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION5_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_option4()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION4_OFFSET))(this);
		}

		::System::Boolean activeicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_ACTIVEICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_option1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_OPTION1_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean situation2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION2_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTypeOptCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeOptCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeOptCfg, ::miHoYo::HYG::ExcelData::BTypeOptCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_stacknum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_STACKNUM_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean situation1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTypeOptCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_situation1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_GET_SITUATION1_OFFSET))(this);
		}

		::System::Boolean situation1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPEOPTCFG_SITUATION1_IS_EMPTY_OFFSET))(this);
		}
	};
}
