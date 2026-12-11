#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F7A50)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETGOALPROGRESSLIST_OFFSET UNITYSDK_OFFSET(0x61F7000)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61F7B20)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x61F6D70)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_DAILYREFRESH_OFFSET UNITYSDK_OFFSET(0x61F7FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_GOALPROGRESSLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x61F8560)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x61F6EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_ISOBSOLETE_OFFSET UNITYSDK_OFFSET(0x61F6F60)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_MOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x61F7620)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_TRACKERTYPE_OFFSET UNITYSDK_OFFSET(0x61F7BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_TRACKINGCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x61F7F50)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_UNMOUNTCONDITIONJSON_OFFSET UNITYSDK_OFFSET(0x61F8590)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x61F7F90)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x61F7A40)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x61F79C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x61F85D0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GOALPROGRESSLIST_OFFSET UNITYSDK_OFFSET(0x61F83A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_MOUNTCONDITIONJSON_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F7430)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_MOUNTCONDITIONJSON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61F7560)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F7850)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61F7110)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F8040)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61F6CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_TRACKINGCONDITIONJSON_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F81B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_TRACKINGCONDITIONJSON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61F82E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_UNMOUNTCONDITIONJSON_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F7660)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_UNMOUNTCONDITIONJSON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61F7790)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61F72A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x61F71E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61F7C90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTrackerCfg_TypeDefinitionIndex = 26024;

	struct alignas(4) BNpcTrackerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTrackerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTrackerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfg, ::miHoYo::HYG::ExcelData::BNpcTrackerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_isobsolete()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_ISOBSOLETE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_ID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getgoalprogresslist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETGOALPROGRESSLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTrackerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTrackerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfg, ::miHoYo::HYG::ExcelData::BNpcTrackerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTrackerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean mountconditionjson_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_MOUNTCONDITIONJSON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean mountconditionjson_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_MOUNTCONDITIONJSON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_mountconditionjson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_MOUNTCONDITIONJSON_OFFSET))(this);
		}

		::System::Boolean unmountconditionjson_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_UNMOUNTCONDITIONJSON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unmountconditionjson_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_UNMOUNTCONDITIONJSON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTrackerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_trackertype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_TRACKERTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcTrackerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_trackingconditionjson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_TRACKINGCONDITIONJSON_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_dailyrefresh()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_DAILYREFRESH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTrackerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTrackerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTrackerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean trackingconditionjson_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_TRACKINGCONDITIONJSON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean trackingconditionjson_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_TRACKINGCONDITIONJSON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 goalprogresslist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GOALPROGRESSLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_goalprogresslistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_GOALPROGRESSLISTLENGTH_OFFSET))(this);
		}

		::System::String* get_unmountconditionjson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET_UNMOUNTCONDITIONJSON_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTRACKERCFG_GET___POS_OFFSET))(this);
		}
	};
}
