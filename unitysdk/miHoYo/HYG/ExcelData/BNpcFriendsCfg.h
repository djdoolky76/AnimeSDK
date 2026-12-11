#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7434A20)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7434880)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7434610)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET_FRIENDSID_OFFSET UNITYSDK_OFFSET(0x74347E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7434570)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7434EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7434110)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7434760)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7434D20)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7434EB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7434D30)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7434BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7434950)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74343E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7434AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7434120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFriendsCfg_TypeDefinitionIndex = 37414;

	struct alignas(4) BNpcFriendsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFriendsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_friendsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET_FRIENDSID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFriendsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFriendsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfg, ::miHoYo::HYG::ExcelData::BNpcFriendsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFriendsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFriendsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFriendsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFriendsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFriendsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFriendsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFriendsCfg, ::miHoYo::HYG::ExcelData::BNpcFriendsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFRIENDSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
