#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7039C80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7039400)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x703A7E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_DISPLAYPRIORITY_OFFSET UNITYSDK_OFFSET(0x703A740)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7039810)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x703A3B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x70394D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x703A270)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_RESPATH_OFFSET UNITYSDK_OFFSET(0x7039C40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_SHOWIFLOCK_OFFSET UNITYSDK_OFFSET(0x70396E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TEXTID_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x7039590)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TEXTID_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x703A330)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x70398B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0x7039C00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70393F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7039780)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7039790)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7039AC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x703A450)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7039D50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7039950)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7039610)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_RESPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7039AD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_RESPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x703A680)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_UNLOCKCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x703A930)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x703AA60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x703A0E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___INIT_OFFSET UNITYSDK_OFFSET(0x703A5C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7039E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerHeadCfg_TypeDefinitionIndex = 35475;

	struct alignas(4) BPlayerHeadCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_playertitledes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_PLAYERTITLEDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerHeadCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerHeadCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHeadCfg, ::miHoYo::HYG::ExcelData::BPlayerHeadCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_showiflock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_SHOWIFLOCK_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TRACKERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerHeadCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHeadCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHeadCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHeadCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean respath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_RESPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_unlockcondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_UNLOCKCONDITION_OFFSET))(this);
		}

		::System::String* get_respath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_RESPATH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerHeadCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerHeadCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHeadCfg, ::miHoYo::HYG::ExcelData::BPlayerHeadCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerHeadCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHeadCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_playertitlename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_PLAYERTITLENAME_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_ITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerHeadCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHeadCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerHeadCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerHeadCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_playertitlename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TEXTID_PLAYERTITLENAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_playertitledes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_TEXTID_PLAYERTITLEDES_OFFSET))(this);
		}

		::System::Boolean respath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_RESPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_displaypriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GET_DISPLAYPRIORITY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerHeadCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHeadCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean unlockcondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_UNLOCKCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unlockcondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERHEADCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET))(this);
		}
	};
}
