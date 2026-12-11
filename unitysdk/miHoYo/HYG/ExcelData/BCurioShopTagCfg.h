#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x622E0D0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x622DA70)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETJUMP_OFFSET UNITYSDK_OFFSET(0x622ECB0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x622EAA0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_ADVDESC_OFFSET UNITYSDK_OFFSET(0x622DEB0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x622E600)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x622D9C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_JUMPLENGTH_OFFSET UNITYSDK_OFFSET(0x622E940)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x622E3F0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TAGID_OFFSET UNITYSDK_OFFSET(0x622E8A0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TEXTID_ADVDESC_OFFSET UNITYSDK_OFFSET(0x622DF70)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x622E4B0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x622E800)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x622E0C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x622DA60)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x622DCB0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x622DD30)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x622E970)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x622EBF0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_JUMP_OFFSET UNITYSDK_OFFSET(0x622E640)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x622DFF0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x622DD40)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x622E530)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x622DB40)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x622E1A0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x622E330)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x622EDC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCurioShopTagCfg_TypeDefinitionIndex = 26104;

	struct alignas(4) BCurioShopTagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCurioShopTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCurioShopTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_advdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_ADVDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCurioShopTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTagCfg, ::miHoYo::HYG::ExcelData::BCurioShopTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCurioShopTagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCurioShopTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTagCfg, ::miHoYo::HYG::ExcelData::BCurioShopTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_ICON_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 jump(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_JUMP_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TYPE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_tagid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TAGID_OFFSET))(this);
		}

		::System::Int32 get_jumpLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_JUMPLENGTH_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_advdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GET_TEXTID_ADVDESC_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getjump()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG_GETJUMP_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCurioShopTagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EE9BB6C0DAD842F5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EE9BB6C0DAD842F5, FA2DC7BEF762974A);
		}
		*/
	};
}
