#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_APPENDLIST_OFFSET UNITYSDK_OFFSET(0x6A1A650)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_BLACKLIST_OFFSET UNITYSDK_OFFSET(0x6A1A810)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1AF30)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETAPPENDLIST_OFFSET UNITYSDK_OFFSET(0x6A1B000)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETBLACKLIST_OFFSET UNITYSDK_OFFSET(0x6A1B390)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A1AB30)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A1A460)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETWHITELIST_OFFSET UNITYSDK_OFFSET(0x6A1AA10)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_APPENDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A1B360)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_BLACKLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A1B760)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_FRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0x6A1A5B0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A1A0A0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_WHITELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A1A9E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A1B280)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1A9D0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A1A020)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A1AB20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1B290)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1ADC0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1B110)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1A390)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_WHITELIST_OFFSET UNITYSDK_OFFSET(0x6A1AC00)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A1A140)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A1A2D0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A1B4A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayNpcFriendCfg_TypeDefinitionIndex = 32855;

	struct alignas(4) BBirthdayNpcFriendCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_friendcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_FRIENDCOUNT_OFFSET))(this);
		}

		::System::UInt32 appendlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_APPENDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 blacklist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_BLACKLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_whitelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_WHITELISTLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getwhitelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETWHITELIST_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 whitelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_WHITELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getappendlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETAPPENDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg, ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_appendlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_APPENDLISTLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getblacklist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GETBLACKLIST_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_blacklistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCFRIENDCFG_GET_BLACKLISTLENGTH_OFFSET))(this);
		}
	};
}
