#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Proto { class CodexData; }

#define MIHOYO_HYG_CODEXDATABASE_COMPAREEXTRA_OFFSET UNITYSDK_OFFSET(0xC2CD710)
#define MIHOYO_HYG_CODEXDATABASE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC2CDB40)
#define MIHOYO_HYG_CODEXDATABASE_GET_CODEXCFG_OFFSET UNITYSDK_OFFSET(0xC2CE040)
#define MIHOYO_HYG_CODEXDATABASE_GET_HASTOPIC_OFFSET UNITYSDK_OFFSET(0xC2CD7B0)
#define MIHOYO_HYG_CODEXDATABASE_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0xC2CDB20)
#define MIHOYO_HYG_CODEXDATABASE_GET_ISINFOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC2CDB10)
#define MIHOYO_HYG_CODEXDATABASE_GET_ISPACKAGE_OFFSET UNITYSDK_OFFSET(0xC2CE020)
#define MIHOYO_HYG_CODEXDATABASE_GET_ISSEASONAL_OFFSET UNITYSDK_OFFSET(0xC2CE050)
#define MIHOYO_HYG_CODEXDATABASE_GET_ISTIMELOCKED_OFFSET UNITYSDK_OFFSET(0xC2CDA50)
#define MIHOYO_HYG_CODEXDATABASE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC2CD800)
#define MIHOYO_HYG_CODEXDATABASE_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xC2CD820)
#define MIHOYO_HYG_CODEXDATABASE_REFRESHCACHEDEXCELDATA_OFFSET UNITYSDK_OFFSET(0xC2CD8D0)
#define MIHOYO_HYG_CODEXDATABASE_SET_ISSEASONAL_OFFSET UNITYSDK_OFFSET(0xC2CD7F0)
#define MIHOYO_HYG_CODEXDATABASE_SET_ISTIMELOCKED_OFFSET UNITYSDK_OFFSET(0xC2CE030)
#define MIHOYO_HYG_CODEXDATABASE_UPDATECODEXDATA_OFFSET UNITYSDK_OFFSET(0xC2CDA60)
#define MIHOYO_HYG_CODEXDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CDA40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexDataBase_TypeDefinitionIndex = 12215;

	class CodexDataBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BIdCfg _cachedIdCfg; // 0x10
		::miHoYo::HYG::ExcelData::BCodexCfg _cachedCodexCfg; // 0x30
		::Proto::CodexData* ServerData; // 0x40
		::System::Boolean _IsTimeLocked_k__BackingField; // 0x48
		::System::Boolean _IsSeasonal_k__BackingField; // 0x49
		::System::Byte _padding0[0x2];
		::System::UInt32 Sequence; // 0x4C

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		::System::Int32 CompareExtra(::miHoYo::HYG::CodexDataBase* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_COMPAREEXTRA_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_HasTopic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_HASTOPIC_OFFSET))(this);
		}

		::System::Void set_IsSeasonal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_SET_ISSEASONAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::UInt32 get_SeasonID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_SEASONID_OFFSET))(this);
		}

		::System::Void RefreshCachedExcelData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_REFRESHCACHEDEXCELDATA_OFFSET))(this);
		}

		::System::Boolean get_IsTimeLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_ISTIMELOCKED_OFFSET))(this);
		}

		::System::Boolean UpdateCodexData(::Proto::CodexData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_UPDATECODEXDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_IsInfoUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_ISINFOUNLOCKED_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_IdCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_IDCFG_OFFSET))(this);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::CodexDataBase* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsPackage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_ISPACKAGE_OFFSET))(this);
		}

		::System::Void set_IsTimeLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_SET_ISTIMELOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ExcelData::BCodexCfg get_CodexCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_CODEXCFG_OFFSET))(this);
		}

		::System::Boolean get_IsSeasonal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXDATABASE_GET_ISSEASONAL_OFFSET))(this);
		}
	};
}
