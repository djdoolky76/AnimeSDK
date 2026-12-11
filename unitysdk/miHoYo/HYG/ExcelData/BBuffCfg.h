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

#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_BUFFICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC0110)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_BUFFICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC03B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_EFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0x6DBF300)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBF9B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0x6DBEF10)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DBEE40)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DBFB00)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ADDSTACK_OFFSET UNITYSDK_OFFSET(0x6DC05E0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6DBE6F0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFEFFECTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6DBF1C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFICON_OFFSET UNITYSDK_OFFSET(0x6DC05A0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0x6DBF4C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0x6DBF020)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_EFFECTIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6DC06C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ICONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0x6DC0070)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DBEC30)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_IMMUNETOTAGS_OFFSET UNITYSDK_OFFSET(0x6DC0680)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISCLIENTMODIFIABLE_OFFSET UNITYSDK_OFFSET(0x6DC06F0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISCROSSDAYREMOVE_OFFSET UNITYSDK_OFFSET(0x6DBE110)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISIGNOREMAXBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0x6DBECD0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISREALTIMEDURATION_OFFSET UNITYSDK_OFFSET(0x6DBFE40)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISREFRESHDURATIONONSTACK_OFFSET UNITYSDK_OFFSET(0x6DBF7E0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_REPLACETAGS_OFFSET UNITYSDK_OFFSET(0x6DBE400)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_SERVEREFFECTID_OFFSET UNITYSDK_OFFSET(0x6DBE830)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKEXPIRATIONPOLICY_OFFSET UNITYSDK_OFFSET(0x6DBF0C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKINGTYPE_OFFSET UNITYSDK_OFFSET(0x6DC0790)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKLIMIT_OFFSET UNITYSDK_OFFSET(0x6DBE8D0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x6DBF600)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6DBE7B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFEFFECTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6DBF280)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFNAME_OFFSET UNITYSDK_OFFSET(0x6DBF580)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DBED70)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC0060)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DBFA80)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DC0050)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_IMMUNETOTAGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC0470)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_IMMUNETOTAGS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBE500)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DBFEE0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBF710)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC0240)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBF640)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_REPLACETAGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBE5C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_REPLACETAGS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBED80)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKEXPIRATIONPOLICY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBFC50)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKEXPIRATIONPOLICY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBE440)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKINGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBF880)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKINGTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBF100)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_TAGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBDFE0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG_TAGS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBFD80)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DBE1B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DBE340)
#define MIHOYO_HYG_EXCELDATA_BBUFFCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DBE970)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBuffCfg_TypeDefinitionIndex = 26985;

	struct alignas(4) BBuffCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean tags_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_TAGS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_iscrossdayremove()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISCROSSDAYREMOVE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBuffCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_replacetags()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_REPLACETAGS_OFFSET))(this);
		}

		::System::Boolean stackexpirationpolicy_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKEXPIRATIONPOLICY_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean immunetotags_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_IMMUNETOTAGS_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean replacetags_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_REPLACETAGS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_buffdescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFDESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 get_servereffectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_SERVEREFFECTID_OFFSET))(this);
		}

		::System::UInt32 get_stacklimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKLIMIT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBuffCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_isignoremaxbuffcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISIGNOREMAXBUFFCOUNT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean replacetags_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_REPLACETAGS_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_buffdescription()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFDESCRIPTION_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Geteffectidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETEFFECTIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_durationseconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_DURATIONSECONDS_OFFSET))(this);
		}

		::System::String* get_stackexpirationpolicy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKEXPIRATIONPOLICY_OFFSET))(this);
		}

		::System::Boolean stackingtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKINGTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_buffeffectdescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFEFFECTDESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 effectidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_EFFECTIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_buffname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFNAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_buffname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFNAME_OFFSET))(this);
		}

		::System::String* get_tags()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TAGS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBuffCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffCfg, ::miHoYo::HYG::ExcelData::BBuffCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBuffCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffCfg, ::miHoYo::HYG::ExcelData::BBuffCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_isrefreshdurationonstack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISREFRESHDURATIONONSTACK_OFFSET))(this);
		}

		::System::Boolean stackingtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKINGTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean stackexpirationpolicy_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_STACKEXPIRATIONPOLICY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tags_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_TAGS_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_isrealtimeduration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISREALTIMEDURATION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBuffCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_iconshowtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ICONSHOWTYPE_OFFSET))(this);
		}

		::System::Boolean bufficon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_BUFFICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_buffeffectdescription()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_TEXTID_BUFFEFFECTDESCRIPTION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBuffCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean bufficon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_BUFFICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean immunetotags_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_IMMUNETOTAGS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_bufficon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_BUFFICON_OFFSET))(this);
		}

		::System::UInt32 get_addstack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ADDSTACK_OFFSET))(this);
		}

		::System::String* get_immunetotags()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_IMMUNETOTAGS_OFFSET))(this);
		}

		::System::Int32 get_effectidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_EFFECTIDLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_isclientmodifiable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_ISCLIENTMODIFIABLE_OFFSET))(this);
		}

		::System::String* get_stackingtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFCFG_GET_STACKINGTYPE_OFFSET))(this);
		}
	};
}
