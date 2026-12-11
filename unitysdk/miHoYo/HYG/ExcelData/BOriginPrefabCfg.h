#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F616C0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F61F50)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6F62210)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6F62490)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_ORIGINASSET_OFFSET UNITYSDK_OFFSET(0x6F614E0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6F622E0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F627A0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F615E0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F61790)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F62660)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F62670)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F61520)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F624D0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F61DE0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F62320)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F615F0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_ORIGINASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F62020)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_ORIGINASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F625A0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F61CB0)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F62150)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F61B20)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6F61420)
#define MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6F61810)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOriginPrefabCfg_TypeDefinitionIndex = 35016;

	struct alignas(4) BOriginPrefabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_originasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_ORIGINASSET_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOriginPrefabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOriginPrefabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfg, ::miHoYo::HYG::ExcelData::BOriginPrefabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOriginPrefabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* AF861BD530DB4C30, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AF861BD530DB4C30, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOriginPrefabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean originasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_ORIGINASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOriginPrefabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOriginPrefabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOriginPrefabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOriginPrefabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOriginPrefabCfg, ::miHoYo::HYG::ExcelData::BOriginPrefabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean originasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_ORIGINASSET_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET_TAG_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOriginPrefabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORIGINPREFABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
