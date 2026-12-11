#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B17D8E61FF2E8EA2;
namespace miHoYo::HYG::Entities::GameplayEvents { class AIPlayATLEventDataBBKeySelector; }

#define BA3F8D1A987B2B34_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xCDE8390)

inline static constexpr unsigned int BA3F8D1A987B2B34_TypeDefinitionIndex = 16332;

class BA3F8D1A987B2B34 : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AIPlayATLEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B17D8E61FF2E8EA2* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AIPlayATLEventDataBBKeySelector*, ::B17D8E61FF2E8EA2*))((::PBYTE)hIl2Cpp + BA3F8D1A987B2B34_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
