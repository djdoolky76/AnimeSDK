#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C4150)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66C4D60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66C3E60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYGROUP_OFFSET UNITYSDK_OFFSET(0x66C3D20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0x66C4730)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYPRIORITY_OFFSET UNITYSDK_OFFSET(0x66C3DC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x66C3C70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x66C42B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x66C4A90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_SHOWIFLOCK_OFFSET UNITYSDK_OFFSET(0x66C4BF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TEXTID_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x66C40D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TEXTID_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x66C4050)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TITLEID_OFFSET UNITYSDK_OFFSET(0x66C3FB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x66C4B50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66C42A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66C3D10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66C4220)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66C4720)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C4C90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66C4370)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C4650)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66C44E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66C3A20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___INIT_OFFSET UNITYSDK_OFFSET(0x66C3BB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66C47D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleCfg_TypeDefinitionIndex = 31054;

	struct alignas(4) BPlayerTitleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_ITEMID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_displaygroup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYGROUP_OFFSET))(this);
		}

		::System::UInt32 get_displaypriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYPRIORITY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_playertitlename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TEXTID_PLAYERTITLENAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_playertitledes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TEXTID_PLAYERTITLEDES_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_playertitledes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_PLAYERTITLEDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_displayorder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_DISPLAYORDER_OFFSET))(this);
		}

		::System::UInt32 get_titleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TITLEID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerTitleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B80D3A7A464C76B3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B80D3A7A464C76B3, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_playertitlename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_PLAYERTITLENAME_OFFSET))(this);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_showiflock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GET_SHOWIFLOCK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
