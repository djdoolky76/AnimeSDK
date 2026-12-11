#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB103130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1032C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB103410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xB103400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB1036B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1036C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarScoreSystemLevelAuthTime_TypeDefinitionIndex = 6354;

	class ConfigVarScoreSystemLevelAuthTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _scoreType; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCORESYSTEMLEVELAUTHTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
