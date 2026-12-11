#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define EAE710E5185C3F79_AA58564C00BE3B14_OFFSET UNITYSDK_OFFSET(0xB394740)

inline static constexpr unsigned int EAE710E5185C3F79_TypeDefinitionIndex = 7304;

class EAE710E5185C3F79 : public ::System::Object
{
public:
	static ::System::Boolean AA58564C00BE3B14(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EAE710E5185C3F79_AA58564C00BE3B14_OFFSET))(A729875DF9D84702);
	}
};
