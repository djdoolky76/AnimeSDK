#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionAvatarDoReactionEventData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PerceptionAvatarDoReactionEventDataBBKeySelector; }

#define FA1D615D06153CC3_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC745ED0)

inline static constexpr unsigned int FA1D615D06153CC3_TypeDefinitionIndex = 14032;

class FA1D615D06153CC3 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionAvatarDoReactionEventDataBBKeySelector* FF8DCE8D2D6AE950, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionAvatarDoReactionEventData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionAvatarDoReactionEventDataBBKeySelector*, ::miHoYo::HYG::Entities::GameplayEvents::PerceptionAvatarDoReactionEventData*))((::PBYTE)hIl2Cpp + FA1D615D06153CC3_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
