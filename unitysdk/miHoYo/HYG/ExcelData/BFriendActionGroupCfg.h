#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_ACTIONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8D0D0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_ACTIONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C8D200)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8E3F0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C8E4C0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C8DFE0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONGROUPID_OFFSET UNITYSDK_OFFSET(0x6C8D8A0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x6C8D940)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0x6C8E670)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_LOOPLIMIT_OFFSET UNITYSDK_OFFSET(0x6C8D030)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C8E3E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C8E660)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C8DB50)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C8E3D0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C8DBD0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C8D510)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C8E590)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C8D9E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C8D2C0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C8D450)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8D5E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8E130)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8DD40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFriendActionGroupCfg_TypeDefinitionIndex = 34067;

	struct alignas(4) BFriendActionGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_looplimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_LOOPLIMIT_OFFSET))(this);
		}

		::System::Boolean actionname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_ACTIONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean actionname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_ACTIONNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFriendActionGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFriendActionGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1938B41F7A11AAC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1938B41F7A11AAC, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_actionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1938B41F7A11AAC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1938B41F7A11AAC, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1938B41F7A11AAC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1938B41F7A11AAC, FA2DC7BEF762974A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionGroupCfg, ::miHoYo::HYG::ExcelData::BFriendActionGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_actiongroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONGROUPID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_actionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONGROUPCFG_GET_ACTIONNAME_OFFSET))(this);
		}
	};
}
