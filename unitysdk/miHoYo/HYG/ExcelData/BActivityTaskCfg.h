#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC6AC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FC6F60)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETJUMPTOLIST_OFFSET UNITYSDK_OFFSET(0x6FC7DF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FC7F00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6FC7D50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_JUMPTOLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6FC6D50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKDESC_OFFSET UNITYSDK_OFFSET(0x6FC7030)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6FC7900)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKREWARD_OFFSET UNITYSDK_OFFSET(0x6FC7250)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKTRACKER_OFFSET UNITYSDK_OFFSET(0x6FC6D80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0x6FC7410)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TEXTID_TASKDESC_OFFSET UNITYSDK_OFFSET(0x6FC70F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TEXTID_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0x6FC6EE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0x6FC6D00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0x6FC6E20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6FC8450)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FC7240)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC6D40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FC6A40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FC7230)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_JUMPTOLIST_OFFSET UNITYSDK_OFFSET(0x6FC7AD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC8380)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC6B90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC82B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC68D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_TASKREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC8050)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_TASKREWARD_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC7350)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC79A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC7170)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC8180)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC7C90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FC7770)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FC7290)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FC74B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityTaskCfg_TypeDefinitionIndex = 35217;

	struct alignas(4) BActivityTaskCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityTaskCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityTaskCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTaskCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_unlockcondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKCONDITION_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_jumptolistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_JUMPTOLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_tasktracker()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKTRACKER_OFFSET))(this);
		}

		::System::String* get_unlockdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKDESC_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_taskdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKDESC_OFFSET))(this);
		}

		::System::Boolean unlockcondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_taskreward()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKREWARD_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean taskreward_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_TASKREWARD_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_tasktype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BActivityTaskCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EC0E06E7249681FB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EC0E06E7249681FB, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean unlockcondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 jumptolist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_JUMPTOLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityTaskCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean unlocktime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getjumptolist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETJUMPTOLIST_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_taskid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TASKID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_unlockdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TEXTID_UNLOCKDESC_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_taskdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_TEXTID_TASKDESC_OFFSET))(this);
		}

		::System::Boolean taskreward_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_TASKREWARD_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unlocktime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_UNLOCKTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityTaskCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskCfg, ::miHoYo::HYG::ExcelData::BActivityTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityTaskCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTaskCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTaskCfg, ::miHoYo::HYG::ExcelData::BActivityTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_unlocktime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTASKCFG_GET_UNLOCKTIME_OFFSET))(this);
		}
	};
}
