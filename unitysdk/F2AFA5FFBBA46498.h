#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A580DE24DADE7984;
namespace miHoYo::HYG::Entities::GameplayEvents { class InteractionEventDataBBKeySelector; }

#define F2AFA5FFBBA46498_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAE68A80)

inline static constexpr unsigned int F2AFA5FFBBA46498_TypeDefinitionIndex = 5503;

class F2AFA5FFBBA46498 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::InteractionEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A580DE24DADE7984* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::InteractionEventDataBBKeySelector*, ::A580DE24DADE7984*))((::PBYTE)hIl2Cpp + F2AFA5FFBBA46498_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
