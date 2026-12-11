#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7529F50)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75294A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7529D60)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x7529EB0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_GUESTNUM_OFFSET UNITYSDK_OFFSET(0x752A250)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7529830)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_PARAMSSTR_OFFSET UNITYSDK_OFFSET(0x75298D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_STORETYPE_OFFSET UNITYSDK_OFFSET(0x7529910)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x752A2F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7528F90)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7529110)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7529D50)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x752A0E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7529BB0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7529C80)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7528FA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_PARAMSSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7529A80)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_PARAMSSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x75293E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_STORETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7529950)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_STORETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x752A020)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7529190)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7529320)
#define MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7529570)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreEntryCfg_TypeDefinitionIndex = 37955;

	struct alignas(4) BStoreEntryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreEntryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStoreEntryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean paramsstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_PARAMSSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStoreEntryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_paramsstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_PARAMSSTR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_storetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_STORETYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean storetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_STORETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean paramsstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_PARAMSSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreEntryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreEntryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfg, ::miHoYo::HYG::ExcelData::BStoreEntryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreEntryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreEntryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfg, ::miHoYo::HYG::ExcelData::BStoreEntryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_dailylimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean storetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_STORETYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreEntryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreEntryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreEntryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_guestnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET_GUESTNUM_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREENTRYCFG_GET___BB_OFFSET))(this);
		}
	};
}
