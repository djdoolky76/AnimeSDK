#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x8971270)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89711B0)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8971370)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x89711A0)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8971360)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHReactionActionConfig_TypeDefinitionIndex = 19924;

	class PHReactionActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::System::UInt32 reactionId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
