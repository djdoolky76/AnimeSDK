#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FE96BF97C159466B;
namespace miHoYo::HYG::Entities::GameplayEvents { class CaptureUploadEventDataBBKeySelector; }

#define AE60C1695A5FA07C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xAB59CB0)

inline static constexpr unsigned int AE60C1695A5FA07C_TypeDefinitionIndex = 4272;

class AE60C1695A5FA07C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::CaptureUploadEventDataBBKeySelector* FF8DCE8D2D6AE950, ::FE96BF97C159466B* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::CaptureUploadEventDataBBKeySelector*, ::FE96BF97C159466B*))((::PBYTE)hIl2Cpp + AE60C1695A5FA07C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
