#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F9DD432050CFB6F1;
namespace miHoYo::HYG::Entities::GameplayEvents { class PerformLiteHoldableControlEventDataBBKeySelector; }

#define F74E77F51A52615C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC333A10)

inline static constexpr unsigned int F74E77F51A52615C_TypeDefinitionIndex = 12317;

class F74E77F51A52615C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::PerformLiteHoldableControlEventDataBBKeySelector* FF8DCE8D2D6AE950, ::F9DD432050CFB6F1* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::PerformLiteHoldableControlEventDataBBKeySelector*, ::F9DD432050CFB6F1*))((::PBYTE)hIl2Cpp + F74E77F51A52615C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
