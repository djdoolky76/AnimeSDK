#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONGROUP_OFFSET UNITYSDK_OFFSET(0x7F619C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F61D70)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F61EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F61780)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETARCHPORACTIONGROUP_OFFSET UNITYSDK_OFFSET(0x7F61250)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F616B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F60F60)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_ARCHPORACTIONGROUPLENGTH_OFFSET UNITYSDK_OFFSET(0x7F60E90)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_ARCHPORACTIONTAG_OFFSET UNITYSDK_OFFSET(0x7F61170)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_LEVELLIMIT_OFFSET UNITYSDK_OFFSET(0x7F60DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_LOOPLIMIT_OFFSET UNITYSDK_OFFSET(0x7F60EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_NPCACTIONTAG_OFFSET UNITYSDK_OFFSET(0x7F61670)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7F60A90)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_PAGEACTIONTAG_OFFSET UNITYSDK_OFFSET(0x7F62390)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_PAGEID_OFFSET UNITYSDK_OFFSET(0x7F611B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F60650)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F61470)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F615F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F60640)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_NPCACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F61B80)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_NPCACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F62200)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F622C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F61850)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F61480)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F60570)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_PAGEACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F61340)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_PAGEACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F61CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F60900)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F610B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F60B30)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F60660)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F61F60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTabActionCfg_TypeDefinitionIndex = 39935;

	struct alignas(4) BNpcTabActionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTabActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTabActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfg, ::miHoYo::HYG::ExcelData::BNpcTabActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcTabActionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_levellimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_LEVELLIMIT_OFFSET))(this);
		}

		::System::Int32 get_archporactiongroupLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_ARCHPORACTIONGROUPLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_looplimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_LOOPLIMIT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTabActionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_archporactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_ARCHPORACTIONTAG_OFFSET))(this);
		}

		::System::UInt32 get_pageid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_PAGEID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getarchporactiongroup()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETARCHPORACTIONGROUP_OFFSET))(this);
		}

		::System::Boolean pageactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_PAGEACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTabActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_npcactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_NPCACTIONTAG_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTabActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 archporactiongroup(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONGROUP_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean npcactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_NPCACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean pageactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_PAGEACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean archporactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean archporactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_ARCHPORACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean npcactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_NPCACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTabActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTabActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfg, ::miHoYo::HYG::ExcelData::BNpcTabActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_pageactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_PAGEACTIONTAG_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFG_GET_NPCID_OFFSET))(this);
		}
	};
}
