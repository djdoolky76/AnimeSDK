#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6500310)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6500630)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x64FFD80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_REFRESHTYPE_OFFSET UNITYSDK_OFFSET(0x6500C80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_SHOWREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6500A50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TASKTYPENAME_OFFSET UNITYSDK_OFFSET(0x6500BC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x64FFCE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TEXTID_TASKTYPENAME_OFFSET UNITYSDK_OFFSET(0x6500710)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6500700)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64FFCD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64FFED0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65003E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65004C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65003F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6500AF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64FFF50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65000C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6500250)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6500790)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityTaskTypeCfg_TypeDefinitionIndex = 29993;

	struct alignas(4) BActivityTaskTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_tasktype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TASKTYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tasktypename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TEXTID_TASKTYPENAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B4981B2E8BC45B9A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B4981B2E8BC45B9A, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_showrefreshtime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_SHOWREFRESHTIME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg, ::miHoYo::HYG::ExcelData::BActivityTaskTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tasktypename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_TASKTYPENAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_refreshtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKTYPECFG_GET_REFRESHTYPE_OFFSET))(this);
		}
	};
}
