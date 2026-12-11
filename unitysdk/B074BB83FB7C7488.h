#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowBeginReason.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowUnitKind.h"

#define B074BB83FB7C7488_B62D704E5A0BEF1B_OFFSET UNITYSDK_OFFSET(0xC6BCCF0)

inline static constexpr unsigned int B074BB83FB7C7488_TypeDefinitionIndex = 13806;

class B074BB83FB7C7488 : public ::System::Object
{
public:
	static ::System::Boolean B62D704E5A0BEF1B(::miHoYo::HYG::Entities::FireworkShowUnitKind E5BF7136563FAB18, ::miHoYo::HYG::Entities::FireworkShowBeginReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::FireworkShowUnitKind, ::miHoYo::HYG::Entities::FireworkShowBeginReason))((::PBYTE)hIl2Cpp + B074BB83FB7C7488_B62D704E5A0BEF1B_OFFSET))(E5BF7136563FAB18, ABF0A19B81CAB3C5);
	}
};
