#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6808390)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6807F50)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6808520)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x68075F0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x68082F0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6807950)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_PATH1_OFFSET UNITYSDK_OFFSET(0x6808020)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_PATH2_OFFSET UNITYSDK_OFFSET(0x6808060)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6807A10)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68080A0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6807A90)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6807E00)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6807E80)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6807630)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6807890)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6808AC0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68080B0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6808220)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6807C90)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6807AA0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6808460)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6807760)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6807BD0)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6808930)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6807E90)
#define MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6808670)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsHomepageBgCfg_TypeDefinitionIndex = 26668;

	struct alignas(4) BXhsHomepageBgCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean path2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean path1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean path2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH2_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_path1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_PATH1_OFFSET))(this);
		}

		::System::String* get_path2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_PATH2_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean path1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_PATH1_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg, ::miHoYo::HYG::ExcelData::BXhsHomepageBgCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSHOMEPAGEBGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
