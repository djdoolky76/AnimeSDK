#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A226776C51495C38;
namespace miHoYo::HYG::Entities::GameplayEvents { class FloatEventDataBBKeySelector; }

#define F707246042D5825E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xD455940)

inline static constexpr unsigned int F707246042D5825E_TypeDefinitionIndex = 18523;

class F707246042D5825E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::FloatEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A226776C51495C38* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::FloatEventDataBBKeySelector*, ::A226776C51495C38*))((::PBYTE)hIl2Cpp + F707246042D5825E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
