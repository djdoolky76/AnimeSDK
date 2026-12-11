#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80251E0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8024CF0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8024EF0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_LIGHTHOUSETAGSYN_OFFSET UNITYSDK_OFFSET(0x8024830)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGCOLORID_OFFSET UNITYSDK_OFFSET(0x80245C0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGGROUPID_OFFSET UNITYSDK_OFFSET(0x8024790)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGICON_OFFSET UNITYSDK_OFFSET(0x8024940)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGTEXTID_OFFSET UNITYSDK_OFFSET(0x8023C90)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGTEXT_OFFSET UNITYSDK_OFFSET(0x8024AC0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGUITYPE_OFFSET UNITYSDK_OFFSET(0x8024580)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_TEXTID_SOCIALTAGTEXT_OFFSET UNITYSDK_OFFSET(0x80240B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8024AB0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80251D0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8023D30)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8023E70)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_LIGHTHOUSETAGSYN_EQUALS_OFFSET UNITYSDK_OFFSET(0x8024980)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_LIGHTHOUSETAGSYN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8025040)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8024B80)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8024870)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8025100)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8023E80)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x8024660)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8023DB0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGUITYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8024DC0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGUITYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8023BD0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80243F0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8023FF0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8024130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSocialTagCfg_TypeDefinitionIndex = 40418;

	struct alignas(4) BSocialTagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean socialtaguitype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGUITYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_socialtagtextid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGTEXTID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean socialtagicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSocialTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_socialtagtext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_TEXTID_SOCIALTAGTEXT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSocialTagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F459220CA7CA9F98, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F459220CA7CA9F98, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_socialtaguitype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGUITYPE_OFFSET))(this);
		}

		::System::UInt32 get_socialtagcolorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGCOLORID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSocialTagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean socialtagicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_socialtaggroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGGROUPID_OFFSET))(this);
		}

		::System::String* get_lighthousetagsyn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_LIGHTHOUSETAGSYN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSocialTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfg, ::miHoYo::HYG::ExcelData::BSocialTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_socialtagicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGICON_OFFSET))(this);
		}

		::System::Boolean lighthousetagsyn_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_LIGHTHOUSETAGSYN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_socialtagtext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET_SOCIALTAGTEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSocialTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean socialtaguitype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_SOCIALTAGUITYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean lighthousetagsyn_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_LIGHTHOUSETAGSYN_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSocialTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialTagCfg, ::miHoYo::HYG::ExcelData::BSocialTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALTAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
