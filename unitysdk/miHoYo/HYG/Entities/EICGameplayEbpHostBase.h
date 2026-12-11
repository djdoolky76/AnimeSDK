#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/E3B4E158ECE251EF.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_GET_HASEBPINSTANCE_OFFSET UNITYSDK_OFFSET(0xA532850)
#define MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_TRYGETEBPHANDLE_OFFSET UNITYSDK_OFFSET(0xA532740)
#define MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_TRYPROCESSEBPEVENT_OFFSET UNITYSDK_OFFSET(0xA5325E0)
#define MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5328C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGameplayEbpHostBase_TypeDefinitionIndex = 25230;

	class EICGameplayEbpHostBase : public ::miHoYo::HYG::Entities::EICObjectTemplate
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean TryProcessEbpEvent(::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_TRYPROCESSEBPEVENT_OFFSET))(this, AE7193F34748BCC2, AB86B43DFE29D347);
		}

		::System::Boolean get_HasEbpInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_GET_HASEBPINSTANCE_OFFSET))(this);
		}

		::System::Boolean TryGetEbpHandle(::E3B4E158ECE251EF& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::E3B4E158ECE251EF&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGAMEPLAYEBPHOSTBASE_TRYGETEBPHANDLE_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
