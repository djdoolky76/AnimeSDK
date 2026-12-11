#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A2600)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71A1690)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71A1900)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_ARCHETYPEID_OFFSET UNITYSDK_OFFSET(0x71A0C90)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_CANPICKUP_OFFSET UNITYSDK_OFFSET(0x71A1F00)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x71A0E40)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_INFLOOR_OFFSET UNITYSDK_OFFSET(0x71A2360)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x71A1520)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0x71A2560)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_REDIRECTID_OFFSET UNITYSDK_OFFSET(0x71A1860)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_SHOWPARTICLE_OFFSET UNITYSDK_OFFSET(0x71A24C0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_SHOWSTAR_OFFSET UNITYSDK_OFFSET(0x71A26D0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_STARRANDOMPOLICY_OFFSET UNITYSDK_OFFSET(0x71A1760)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_TYPETAG_OFFSET UNITYSDK_OFFSET(0x71A0D30)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x71A1480)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71A2770)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71A0D70)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71A0FB0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71A1EF0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A1DC0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71A2400)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A0E80)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71A22A0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A1FA0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71A1BC0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71A21D0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71A1A50)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_STARRANDOMPOLICY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A1C90)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_STARRANDOMPOLICY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71A17A0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_TYPETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A1560)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG_TYPETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71A0D80)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71A12F0)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x71A2110)
#define MIHOYO_HYG_EXCELDATA_BTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71A1030)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTypeCfg_TypeDefinitionIndex = 36299;

	struct alignas(4) BTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_archetypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_ARCHETYPEID_OFFSET))(this);
		}

		::System::String* get_typetag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_TYPETAG_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean typetag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_TYPETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean typetag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_TYPETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_starrandompolicy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_STARRANDOMPOLICY_OFFSET))(this);
		}

		::System::Boolean starrandompolicy_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_STARRANDOMPOLICY_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_redirectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_REDIRECTID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfg, ::miHoYo::HYG::ExcelData::BTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean starrandompolicy_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_STARRANDOMPOLICY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_canpickup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_CANPICKUP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTypeCfg, ::miHoYo::HYG::ExcelData::BTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_infloor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_INFLOOR_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_showparticle()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_SHOWPARTICLE_OFFSET))(this);
		}

		::System::UInt32 get_optiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_OPTIONTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_showstar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET_SHOWSTAR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTYPECFG_GET___BB_OFFSET))(this);
		}
	};
}
