#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B21FB7C66A8CE9CB;
namespace miHoYo::HYG::Entities::GameplayEvents { class EntityChangePerformanceQualityEventDataBBKeySelector; }

#define AA025E4E72E9CE6A_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCCEDDC0)

inline static constexpr unsigned int AA025E4E72E9CE6A_TypeDefinitionIndex = 16042;

class AA025E4E72E9CE6A : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::EntityChangePerformanceQualityEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B21FB7C66A8CE9CB* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::EntityChangePerformanceQualityEventDataBBKeySelector*, ::B21FB7C66A8CE9CB*))((::PBYTE)hIl2Cpp + AA025E4E72E9CE6A_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
