#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_APPEARANCEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6247590)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_APPEARANCEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6248590)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62476C0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6248110)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6247FB0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_APPEARANCEPATH_OFFSET UNITYSDK_OFFSET(0x62489E0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_ICONSETTLEMENT_OFFSET UNITYSDK_OFFSET(0x6248490)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x6247550)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6247DD0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_STYLE_OFFSET UNITYSDK_OFFSET(0x6247E70)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_TEXTID_STYLE_OFFSET UNITYSDK_OFFSET(0x6247F30)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6247AB0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6248100)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6247790)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6248350)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICONSETTLEMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6248360)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICONSETTLEMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6247AC0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6247810)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62484D0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6248650)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6247940)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6248A20)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62481E0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6247B80)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6247D10)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6248720)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarIslandIconCfg_TypeDefinitionIndex = 26142;

	struct alignas(4) BStarIslandIconCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean appearancepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_APPEARANCEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarIslandIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean iconsettlement_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICONSETTLEMENT_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarIslandIconCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_styleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_STYLEID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_style()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_STYLE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarIslandIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean iconsettlement_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICONSETTLEMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_iconsettlement()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_ICONSETTLEMENT_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean appearancepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_APPEARANCEPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarIslandIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfg, ::miHoYo::HYG::ExcelData::BStarIslandIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BStarIslandIconCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE73D37582580A45, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE73D37582580A45, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_appearancepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_APPEARANCEPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarIslandIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandIconCfg, ::miHoYo::HYG::ExcelData::BStarIslandIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_style()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDICONCFG_GET_TEXTID_STYLE_OFFSET))(this);
		}
	};
}
