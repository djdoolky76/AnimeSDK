#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81752F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8175440)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8175100)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x8176230)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x8175250)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x8174E10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x8176380)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_TEXTID_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x8175EB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8176220)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8175510)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81753C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81760A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81760B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8175DE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8175F30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8174D40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8174EB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x8175040)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81757C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8175520)
#define MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8175B40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerNicknameCfg_TypeDefinitionIndex = 27952;

	struct alignas(4) BPlayerNicknameCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_ORDER_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerNicknameCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerNicknameCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 B19C2ED150CD1A7C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, B19C2ED150CD1A7C, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg, ::miHoYo::HYG::ExcelData::BPlayerNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_playernickname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_TEXTID_PLAYERNICKNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_NPCID_OFFSET))(this);
		}

		::System::String* get_playernickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET_PLAYERNICKNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERNICKNAMECFG_GET___INVALID_OFFSET))(this);
		}
	};
}
