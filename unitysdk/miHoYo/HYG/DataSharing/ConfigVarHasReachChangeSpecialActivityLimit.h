#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialActivityType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB88E340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB88E470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB88E5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT__CTOR_OFFSET UNITYSDK_OFFSET(0xB88E460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB88E330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB88E760)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasReachChangeSpecialActivityLimit_TypeDefinitionIndex = 9233;

	class ConfigVarHasReachChangeSpecialActivityLimit : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcCfgId; // 0x20
		::Proto::NpcSpecialActivityType _activityType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASREACHCHANGESPECIALACTIVITYLIMIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
