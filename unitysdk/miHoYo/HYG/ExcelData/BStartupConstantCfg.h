#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_ALAITABICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E03B0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_ALAITABICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67DF590)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_DAILYTASKTABICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DF650)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_DAILYTASKTABICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67DFDE0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DFD10)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67DFEB0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67E0260)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_ALAITABICON_OFFSET UNITYSDK_OFFSET(0x67DF550)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_BOARDTRACKER_OFFSET UNITYSDK_OFFSET(0x67DFC70)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_DAILYTASKTABICON_OFFSET UNITYSDK_OFFSET(0x67E0610)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67DFBD0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_STARTUPTABICON_OFFSET UNITYSDK_OFFSET(0x67DF360)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67DF540)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67DFEA0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67DF220)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67DF470)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E00F0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67DF3A0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E0650)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67DFF80)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_STARTUPTABICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E04E0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_STARTUPTABICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67DF2A0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67DFA40)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67DF480)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67DF780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStartupConstantCfg_TypeDefinitionIndex = 26591;

	struct alignas(4) BStartupConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean startuptabicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_STARTUPTABICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_startuptabicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_STARTUPTABICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStartupConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupConstantCfg, ::miHoYo::HYG::ExcelData::BStartupConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_alaitabicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_ALAITABICON_OFFSET))(this);
		}

		::System::Boolean alaitabicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_ALAITABICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean dailytasktabicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_DAILYTASKTABICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStartupConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_boardtracker()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_BOARDTRACKER_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean dailytasktabicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_DAILYTASKTABICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStartupConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStartupConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean alaitabicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_ALAITABICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean startuptabicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_STARTUPTABICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BStartupConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_dailytasktabicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_DAILYTASKTABICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStartupConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupConstantCfg, ::miHoYo::HYG::ExcelData::BStartupConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPCONSTANTCFG_GET_ID_OFFSET))(this);
		}
	};
}
