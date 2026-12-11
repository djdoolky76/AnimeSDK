#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_DROPRATELEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FA880)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_DROPRATELEVEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69FA700)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FB300)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69FB5B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FAF20)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_FUKUBAGDESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FA5D0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_FUKUBAGDESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69FB240)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONBEGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FA460)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69FACC0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONEND_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FA0E0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONEND_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69FA7C0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69FAD80)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69FAA00)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_DROPRATELEVEL_OFFSET UNITYSDK_OFFSET(0x69FAED0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x69FA590)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_FUKUBAGDESC_OFFSET UNITYSDK_OFFSET(0x69FB090)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x69FA9B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x69FB670)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x69FAFF0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_MAINNUM_OFFSET UNITYSDK_OFFSET(0x69FAB50)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69FA9F0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69FAF10)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69FAE50)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69FB5A0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69FB0D0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69FABF0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69FB430)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69FA010)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69FA210)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69FA3A0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69FB6B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFukuBagCountCfg_TypeDefinitionIndex = 32777;

	struct alignas(4) BFukuBagCountCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFukuBagCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfg, ::miHoYo::HYG::ExcelData::BFukuBagCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gameversionend_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONEND_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BFukuBagCountCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean gameversionbegin_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONBEGIN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		::System::Boolean fukubagdesc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_FUKUBAGDESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean dropratelevel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_DROPRATELEVEL_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean gameversionend_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONEND_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean dropratelevel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_DROPRATELEVEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_gameversionbegin()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFukuBagCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfg, ::miHoYo::HYG::ExcelData::BFukuBagCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gameversionbegin_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_dropratelevel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_DROPRATELEVEL_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GROUPID_OFFSET))(this);
		}

		::System::String* get_fukubagdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_FUKUBAGDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFukuBagCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean fukubagdesc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_FUKUBAGDESC_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFukuBagCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_mainnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_MAINNUM_OFFSET))(this);
		}

		::System::String* get_gameversionend()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFukuBagCountCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E96E1C83C60BA312, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCOUNTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E96E1C83C60BA312, FA2DC7BEF762974A);
		}
		*/
	};
}
