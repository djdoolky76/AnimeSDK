#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LCPlayerEnterAreaActionCfg.h"

namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaCfg; }

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONFISHPOINT_DISPATCH_OFFSET UNITYSDK_OFFSET(0xA6F1440)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONFISHPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F15A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaActionFishPoint_TypeDefinitionIndex = 25768;

	class LCPlayerEnterAreaActionFishPoint : public ::miHoYo::HYG::Entities::LCPlayerEnterAreaActionCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONFISHPOINT__CTOR_OFFSET))(this);
		}

		::System::Void Dispatch(::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg* A9FF222B598023D1, ::System::Boolean F4DAD64CB388AF7E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREAACTIONFISHPOINT_DISPATCH_OFFSET))(this, A9FF222B598023D1, F4DAD64CB388AF7E);
		}
	};
}
