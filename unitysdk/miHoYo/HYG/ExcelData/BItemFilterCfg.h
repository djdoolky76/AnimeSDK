#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x707EDC0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x707F640)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x707F4F0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_FILTERTYPE_OFFSET UNITYSDK_OFFSET(0x707E080)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x707EB10)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0x707E1E0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x707DFA0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x707DFE0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x707E3C0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_SUBGROUPID_OFFSET UNITYSDK_OFFSET(0x707E320)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_SUBGROUPNAME_OFFSET UNITYSDK_OFFSET(0x707F190)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x707EFE0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_GROUPNAME_OFFSET UNITYSDK_OFFSET(0x707E2A0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x707E480)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_SUBGROUPNAME_OFFSET UNITYSDK_OFFSET(0x707EC70)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x707E500)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x707E5A0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x707FC10)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x707EE90)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x707FA90)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x707E5B0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x707F710)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x707F020)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x707EF10)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x707FAA0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x707ECF0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x707FC20)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x707E120)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x707E980)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x707EBB0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x707F7D0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x707E6E0)
#define MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x707F250)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemFilterCfg_TypeDefinitionIndex = 35629;

	struct alignas(4) BItemFilterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_ICON_OFFSET))(this);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_INDEX_OFFSET))(this);
		}

		::System::UInt32 get_filtertype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_FILTERTYPE_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_groupname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_GROUPNAME_OFFSET))(this);
		}

		::System::UInt32 get_subgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_SUBGROUPID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_groupname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_GROUPNAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_subgroupname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_SUBGROUPNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemFilterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemFilterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFilterCfg, ::miHoYo::HYG::ExcelData::BItemFilterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemFilterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemFilterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFilterCfg, ::miHoYo::HYG::ExcelData::BItemFilterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TAG_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_GROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemFilterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFilterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFilterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFilterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_subgroupname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET_SUBGROUPNAME_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemFilterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemFilterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemFilterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemFilterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemFilterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFilterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFilterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFilterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFILTERCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
