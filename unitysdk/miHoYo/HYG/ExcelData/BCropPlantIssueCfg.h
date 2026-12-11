#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6426F60)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6426BC0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6427250)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6427030)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ISSUEGOAL_OFFSET UNITYSDK_OFFSET(0x6426C90)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ISSUETEXT_OFFSET UNITYSDK_OFFSET(0x6426F20)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6427940)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_USETRACKERGOAL_OFFSET UNITYSDK_OFFSET(0x6426B10)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6427240)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6426BB0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6426EA0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6427790)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_ISSUETEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x64273A0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_ISSUETEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64279E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6427870)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6426D30)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64277A0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64270D0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6426980)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___INIT_OFFSET UNITYSDK_OFFSET(0x64268C0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x64274D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPlantIssueCfg_TypeDefinitionIndex = 29604;

	struct alignas(4) BCropPlantIssueCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropPlantIssueCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantIssueCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_usetrackergoal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_USETRACKERGOAL_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_issuegoal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ISSUEGOAL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantIssueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantIssueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_issuetext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ISSUETEXT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantIssueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantIssueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean issuetext_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_ISSUETEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropPlantIssueCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantIssueCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantIssueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg, ::miHoYo::HYG::ExcelData::BCropPlantIssueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantIssueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantIssueCfg, ::miHoYo::HYG::ExcelData::BCropPlantIssueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_GET_TRACKERID_OFFSET))(this);
		}

		::System::Boolean issuetext_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTISSUECFG_ISSUETEXT_IS_EMPTY_OFFSET))(this);
		}
	};
}
