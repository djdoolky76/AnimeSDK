#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8949220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8949320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x8949620)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8949630)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcUtilityInfluenceResult_TypeDefinitionIndex = 19834;

	class ConfigVarNpcUtilityInfluenceResult : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		// static const ::System::String* ReadyKeyName; // 0x0
		// static const ::System::String* TimeKeyName; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey resultKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCERESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
