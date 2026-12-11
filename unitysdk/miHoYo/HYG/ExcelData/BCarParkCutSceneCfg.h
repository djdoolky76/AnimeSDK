#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x655FFC0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x655F670)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x655FDC0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET_CARID_OFFSET UNITYSDK_OFFSET(0x655F8D0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET_CUTSCENEID_OFFSET UNITYSDK_OFFSET(0x655FF10)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x655FFB0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x655F740)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x655F3C0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x655F750)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6560160)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x655F500)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6560090)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x655F760)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x655FC30)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___INIT_OFFSET UNITYSDK_OFFSET(0x655F440)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x655F970)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarParkCutSceneCfg_TypeDefinitionIndex = 30230;

	struct alignas(4) BCarParkCutSceneCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_carid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET_CARID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F638219ADCB82E00, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F638219ADCB82E00, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_cutsceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET_CUTSCENEID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg, ::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg, ::miHoYo::HYG::ExcelData::BCarParkCutSceneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCUTSCENECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
