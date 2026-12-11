#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A682A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A68080)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A68F70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_COSTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6A68ED0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_COSTITEMID_OFFSET UNITYSDK_OFFSET(0x6A69160)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_FINISHSTORYTASKCOUNT_OFFSET UNITYSDK_OFFSET(0x6A681F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A68910)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6A67FE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6A68150)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x6A68A80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6A690C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A69200)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A68290)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A68370)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A689B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A68B20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A683F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A68D60)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A68C90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A68780)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A689C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A684C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonGraduateCfg_TypeDefinitionIndex = 33060;

	struct alignas(4) BThemeSeasonGraduateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_itemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_finishstorytaskcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_FINISHSTORYTASKCOUNT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_seasonid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_SEASONID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_costitemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_COSTITEMCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_taskid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_TASKID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_costitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET_COSTITEMID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFG_GET___BB_OFFSET))(this);
		}
	};
}
