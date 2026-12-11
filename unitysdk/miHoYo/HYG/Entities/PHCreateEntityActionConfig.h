#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHCreatedEntitySocketType.h"
#include "unitysdk/miHoYo/HYG/Entities/PHCreatedEntityTimingType.h"

class E6927DBDA6C47D44;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xCBA02D0)
#define MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA02B0)
#define MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xCBA03B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHCreateEntityActionConfig_TypeDefinitionIndex = 15510;

	class PHCreateEntityActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::System::String* assetPath; // 0x10
		::miHoYo::HYG::Entities::PHCreatedEntityTimingType createdType; // 0x18
		::miHoYo::HYG::Entities::PHCreatedEntityTimingType destroyType; // 0x1C
		::miHoYo::HYG::Entities::PHCreatedEntitySocketType socketType; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* socketName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCREATEENTITYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}
	};
}
