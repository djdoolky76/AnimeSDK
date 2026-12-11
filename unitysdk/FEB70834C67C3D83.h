#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A0A5CE08DD0942EE;
namespace miHoYo::HYG::Entities::GameplayEvents { class PlayAnimationEventDataBBKeySelector; }

#define FEB70834C67C3D83_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x856E5F0)

inline static constexpr unsigned int FEB70834C67C3D83_TypeDefinitionIndex = 29;

class FEB70834C67C3D83 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PlayAnimationEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A0A5CE08DD0942EE* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PlayAnimationEventDataBBKeySelector*, ::A0A5CE08DD0942EE*))((::PBYTE)hIl2Cpp + FEB70834C67C3D83_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
