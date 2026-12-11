#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BROADCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x637E3B0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x637E480)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x637D4B0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x637E620)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x637D600)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_MAPCELLTYPE_OFFSET UNITYSDK_OFFSET(0x637DB50)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x637E560)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ROADINDEX_OFFSET UNITYSDK_OFFSET(0x637DBF0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x637D2A0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_UNLOCKBYITEMID_OFFSET UNITYSDK_OFFSET(0x637DD50)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0x637D890)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x637D930)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x637DA10)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x637D810)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x637E550)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x637DA20)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x637D320)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x637DDF0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x637D3E0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x637D940)
#define MIHOYO_HYG_EXCELDATA_BROADCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x637D6A0)
#define MIHOYO_HYG_EXCELDATA_BROADCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x637E220)
#define MIHOYO_HYG_EXCELDATA_BROADCFG___INIT_OFFSET UNITYSDK_OFFSET(0x637DC90)
#define MIHOYO_HYG_EXCELDATA_BROADCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x637DF60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRoadCfg_TypeDefinitionIndex = 29210;

	struct alignas(4) BRoadCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRoadCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRoadCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadCfg, ::miHoYo::HYG::ExcelData::BRoadCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRoadCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_unlocked()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_UNLOCKED_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRoadCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRoadCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadCfg, ::miHoYo::HYG::ExcelData::BRoadCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_mapcelltype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_MAPCELLTYPE_OFFSET))(this);
		}

		::System::UInt32 get_roadindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ROADINDEX_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_unlockbyitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_UNLOCKBYITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRoadCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRoadCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRoadCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_NAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRoadCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRoadCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADCFG_GET_ICON_OFFSET))(this);
		}
	};
}
