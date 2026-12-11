#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E09770)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E08FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E08E80)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMEENDHOUR_OFFSET UNITYSDK_OFFSET(0x6E09840)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMEENDMIN_OFFSET UNITYSDK_OFFSET(0x6E09220)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMESTARTHOUR_OFFSET UNITYSDK_OFFSET(0x6E09BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMESTARTMIN_OFFSET UNITYSDK_OFFSET(0x6E09180)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTENDHOUR_OFFSET UNITYSDK_OFFSET(0x6E093F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTENDMIN_OFFSET UNITYSDK_OFFSET(0x6E09490)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTSTARTHOUR_OFFSET UNITYSDK_OFFSET(0x6E09C90)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTSTARTMIN_OFFSET UNITYSDK_OFFSET(0x6E092D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E08DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E092C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E08FD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E09370)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E098E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E09A80)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E096A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E09530)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E090B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E098F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E08D20)
#define MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E09D30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcScheduleCfg_TypeDefinitionIndex = 34663;

	struct alignas(4) BNpcScheduleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcScheduleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcScheduleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScheduleCfg, ::miHoYo::HYG::ExcelData::BNpcScheduleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_gohomestartmin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMESTARTMIN_OFFSET))(this);
		}

		::System::Int32 get_gohomeendmin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMEENDMIN_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_gooutstartmin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTSTARTMIN_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_gooutendhour()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTENDHOUR_OFFSET))(this);
		}

		::System::Int32 get_gooutendmin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTENDMIN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcScheduleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScheduleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScheduleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScheduleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcScheduleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcScheduleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScheduleCfg, ::miHoYo::HYG::ExcelData::BNpcScheduleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_gohomeendhour()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMEENDHOUR_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcScheduleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScheduleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcScheduleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScheduleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScheduleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScheduleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_gohomestarthour()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOHOMESTARTHOUR_OFFSET))(this);
		}

		::System::Int32 get_gooutstarthour()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG_GET_GOOUTSTARTHOUR_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcScheduleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScheduleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCHEDULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
