#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShapeType.h"

#define F5E38BF095DE79D5_A419B418F4CEA6B4_OFFSET UNITYSDK_OFFSET(0x8B54C80)

inline static constexpr unsigned int F5E38BF095DE79D5_TypeDefinitionIndex = 20544;

class F5E38BF095DE79D5 : public ::System::Object
{
public:
	// static const ::System::Int32 A4F17B6F6075C57F = 0x9; // 0x0

	static ::System::Boolean A419B418F4CEA6B4(::miHoYo::HYG::Entities::FireworkShapeType E2B90F633D445817)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::FireworkShapeType))((::PBYTE)hIl2Cpp + F5E38BF095DE79D5_A419B418F4CEA6B4_OFFSET))(E2B90F633D445817);
	}
};
