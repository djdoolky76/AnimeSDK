#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcUtilityInfluenceKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEA24D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEA2360)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCEA1F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_RESOLVENPCID_OFFSET UNITYSDK_OFFSET(0xCEA2040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEA2350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCEA24C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEA24B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcUtilityInfluence_TypeDefinitionIndex = 16590;

	class ConfigVarNpcUtilityInfluence : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag behaviorTag; // 0x28
		::miHoYo::HYG::DataSharing::NpcUtilityInfluenceKind kind; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::UInt32 ResolveNpcId(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_RESOLVENPCID_OFFSET))(EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCUTILITYINFLUENCE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
