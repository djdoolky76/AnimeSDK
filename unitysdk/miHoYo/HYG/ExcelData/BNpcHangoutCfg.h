#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_ENTITYBLUEPRINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x651B520)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_ENTITYBLUEPRINT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651B7C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x651B920)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x651B280)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x651B090)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_CD_OFFSET UNITYSDK_OFFSET(0x651B650)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_ENTITYBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x651C0A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_FAVORREWARD_OFFSET UNITYSDK_OFFSET(0x651B880)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x651B1E0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x651AD90)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x651B370)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x651B350)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x651B360)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x651B010)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x651BBE0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x651B6F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x651AEA0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x651B3B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x651ADD0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x651BAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651B9F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x651BBF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651BD20)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x651AB40)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x651ACD0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x651BDE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHangoutCfg_TypeDefinitionIndex = 30072;

	struct alignas(4) BNpcHangoutCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcHangoutCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_PARAMSTR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHangoutCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHangoutCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_TYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHangoutCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean entityblueprint_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_ENTITYBLUEPRINT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_cd()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_CD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHangoutCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean entityblueprint_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_ENTITYBLUEPRINT_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_favorreward()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_FAVORREWARD_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcHangoutCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_entityblueprint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTCFG_GET_ENTITYBLUEPRINT_OFFSET))(this);
		}
	};
}
