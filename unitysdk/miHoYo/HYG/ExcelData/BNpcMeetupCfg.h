#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E27A0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61E21E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x61E2A90)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_MEETUPID_OFFSET UNITYSDK_OFFSET(0x61E1E90)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x61E29F0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_RECEIVERID_OFFSET UNITYSDK_OFFSET(0x61E2CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_STARTERID_OFFSET UNITYSDK_OFFSET(0x61E2440)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x61E2BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x61E1E80)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x61E2160)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x61E29E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61E2D60)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61E1FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61E2BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61E2870)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61E22B0)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x61E1F30)
#define MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61E24E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcMeetupCfg_TypeDefinitionIndex = 25963;

	struct alignas(4) BNpcMeetupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_meetupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_MEETUPID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcMeetupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcMeetupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcMeetupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcMeetupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcMeetupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcMeetupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_starterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_STARTERID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcMeetupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E9D62D7A704E29A2, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcMeetupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E9D62D7A704E29A2, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcMeetupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcMeetupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcMeetupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcMeetupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt64 get_performanceid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_PERFORMANCEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcMeetupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcMeetupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcMeetupCfg, ::miHoYo::HYG::ExcelData::BNpcMeetupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_receiverid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_GET_RECEIVERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcMeetupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcMeetupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcMeetupCfg, ::miHoYo::HYG::ExcelData::BNpcMeetupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMEETUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
