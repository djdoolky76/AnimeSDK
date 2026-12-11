#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A80A164A130CB56B;
namespace miHoYo::HYG::Entities::GameplayEvents { class ATLHitEventDataBBKeySelector; }

#define A5100996CB454F0E_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCA0CA70)

inline static constexpr unsigned int A5100996CB454F0E_TypeDefinitionIndex = 15228;

class A5100996CB454F0E : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::ATLHitEventDataBBKeySelector* FF8DCE8D2D6AE950, ::A80A164A130CB56B* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::ATLHitEventDataBBKeySelector*, ::A80A164A130CB56B*))((::PBYTE)hIl2Cpp + A5100996CB454F0E_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
