#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B694E5D4DB99685A;
namespace miHoYo::HYG::Entities::GameplayEvents { class AIShovelOnceEventDataBBKeySelector; }

#define F9227386C258751C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA86A3C0)

inline static constexpr unsigned int F9227386C258751C_TypeDefinitionIndex = 3323;

class F9227386C258751C : public ::System::Object
{
public:
	static ::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::AIShovelOnceEventDataBBKeySelector* FF8DCE8D2D6AE950, ::B694E5D4DB99685A* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::AIShovelOnceEventDataBBKeySelector*, ::B694E5D4DB99685A*))((::PBYTE)hIl2Cpp + F9227386C258751C_A8B27057BAA3CFC7_OFFSET))(B57A48BA7F25F541, A3A7DFC7114C507E, FF8DCE8D2D6AE950, AB86B43DFE29D347);
	}
};
