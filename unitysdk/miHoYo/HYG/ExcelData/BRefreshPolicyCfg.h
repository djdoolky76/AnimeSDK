#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x647FC50)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6480590)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x647FD80)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x647F930)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x64803C0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x647F4B0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x647FF80)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_PARAMSLIST_OFFSET UNITYSDK_OFFSET(0x6480510)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_TYPESTR_OFFSET UNITYSDK_OFFSET(0x6480550)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x647FC40)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64800F0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x647F660)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x647FAC0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6480020)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x647FAD0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6480650)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x647F4F0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_PARAMSLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x647F2C0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_PARAMSLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x647F3F0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_TYPESTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x647FE50)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_TYPESTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x647FA00)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x647F7A0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x647F6E0)
#define MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6480100)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRefreshPolicyCfg_TypeDefinitionIndex = 29676;

	struct alignas(4) BRefreshPolicyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean paramslist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_PARAMSLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean paramslist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_PARAMSLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_DESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRefreshPolicyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRefreshPolicyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BRefreshPolicyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRefreshPolicyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean typestr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_TYPESTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRefreshPolicyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRefreshPolicyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean typestr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_TYPESTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRefreshPolicyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg, ::miHoYo::HYG::ExcelData::BRefreshPolicyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRefreshPolicyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRefreshPolicyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_paramslist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_PARAMSLIST_OFFSET))(this);
		}

		::System::String* get_typestr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_GET_TYPESTR_OFFSET))(this);
		}

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_DESC_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRefreshPolicyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRefreshPolicyCfg, ::miHoYo::HYG::ExcelData::BRefreshPolicyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREFRESHPOLICYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
