#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7105F10)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7106210)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71060B0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ADDFRIENDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7105DD0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ADDFRIENDITEMID_OFFSET UNITYSDK_OFFSET(0x7105BB0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7105B10)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_SIGNALENDVALUE_OFFSET UNITYSDK_OFFSET(0x7105A70)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_SIGNALSTARTVALUE_OFFSET UNITYSDK_OFFSET(0x7105E70)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7105FE0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7105DC0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71059F0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7106200)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7105880)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71057B0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7106730)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7105C50)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71062E0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7105FF0)
#define MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7106470)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPasserByToFriendCfg_TypeDefinitionIndex = 35908;

	struct alignas(4) BPasserByToFriendCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPasserByToFriendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg, ::miHoYo::HYG::ExcelData::BPasserByToFriendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByToFriendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByToFriendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_signalendvalue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_SIGNALENDVALUE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_addfrienditemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ADDFRIENDITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByToFriendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPasserByToFriendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_addfrienditemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_ADDFRIENDITEMCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_signalstartvalue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET_SIGNALSTARTVALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPasserByToFriendCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByToFriendCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPasserByToFriendCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByToFriendCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPasserByToFriendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPasserByToFriendCfg, ::miHoYo::HYG::ExcelData::BPasserByToFriendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPASSERBYTOFRIENDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
