#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D48C0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65D47F0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65D46A0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x65D4E90)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x65D4360)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_NPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x65D3BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x65D4A70)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_TEXTID_NPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x65D3C80)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65D39C0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65D39B0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65D3B40)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65D4A60)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65D4990)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65D3DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65D39D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65D38E0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65D41D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x65D3D00)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65D4B10)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65D3F30)
#define MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65D4400)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCNicknameCfg_TypeDefinitionIndex = 30516;

	struct alignas(4) BNPCNicknameCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNicknameCfg, ::miHoYo::HYG::ExcelData::BNPCNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_npcnickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_NPCNICKNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNicknameCfg, ::miHoYo::HYG::ExcelData::BNPCNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_npcnickname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_TEXTID_NPCNICKNAME_OFFSET))(this);
		}

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_ORDER_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCNicknameCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 B19C2ED150CD1A7C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNicknameCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, B19C2ED150CD1A7C, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCNicknameCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNicknameCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNICKNAMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
