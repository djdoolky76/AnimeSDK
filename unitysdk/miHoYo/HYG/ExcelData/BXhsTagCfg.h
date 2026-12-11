#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EF8F0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81EF120)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81EF660)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x81EF230)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x81EF0E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81EF040)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x81EF2D0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_POSTICON_OFFSET UNITYSDK_OFFSET(0x81EF9C0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x81EFA00)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x81EF390)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_THUMBICON_OFFSET UNITYSDK_OFFSET(0x81EF1F0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81EEB20)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81EF7B0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81EEAA0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81EF410)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EF7C0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81EFBD0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EF4F0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81EF420)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EFD50)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81EE930)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_POSTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EFEE0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_POSTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81EFC90)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_THUMBICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EFAA0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_THUMBICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81EFE20)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81EEB30)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81EECC0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81EED80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsTagCfg_TypeDefinitionIndex = 28239;

	struct alignas(4) BXhsTagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsTagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BXhsTagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ICON_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_thumbicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_THUMBICON_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagCfg, ::miHoYo::HYG::ExcelData::BXhsTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_posticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_POSTICON_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_RANK_OFFSET))(this);
		}

		::System::Boolean thumbicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_THUMBICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean posticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_POSTICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagCfg, ::miHoYo::HYG::ExcelData::BXhsTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean thumbicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_THUMBICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean posticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGCFG_POSTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
