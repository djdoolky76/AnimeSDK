#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F078F96F6C220465.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RangeTriggerData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace miHoYo::HYG { class TriggerInfoBase; }

#define E433E0E2B58CFABB_B1BC96F3521067EA_OFFSET UNITYSDK_OFFSET(0xA9E80D0)
#define E433E0E2B58CFABB_E59B3D68FE993E2C_OFFSET UNITYSDK_OFFSET(0xA9E81A0)
#define E433E0E2B58CFABB__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9E8350)
#define E433E0E2B58CFABB__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E8060)

inline static constexpr unsigned int E433E0E2B58CFABB_TypeDefinitionIndex = 499;

class E433E0E2B58CFABB : public ::System::Object
{
public:
	::miHoYo::HYG::RangeTriggerData F9058FA8D91CB12C; // 0x10
	::F078F96F6C220465 E54D8DB52E566C87; // 0x58
	::System::UInt64 FACD45542242DFC4; // 0xA8
	::System::Boolean AE32832F17CE0676; // 0xB0

	::System::Void _ctor(::System::UInt64 ABA6EDC73B55A960, ::UnityEngine::Vector3 BC3E703D4A17B76D, ::System::Single A6192ED9E9F362A3, ::System::UInt64 BCFA5FF307C9B842, ::System::Boolean F4225494A93CE8B2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3, ::System::Single, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + E433E0E2B58CFABB__CTOR_OFFSET))(this, ABA6EDC73B55A960, BC3E703D4A17B76D, A6192ED9E9F362A3, BCFA5FF307C9B842, F4225494A93CE8B2);
	}

	::System::Void _ctor_1(::miHoYo::HYG::TriggerInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TriggerInfoBase*))((::PBYTE)hIl2Cpp + E433E0E2B58CFABB__CTOR_1_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void B1BC96F3521067EA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E433E0E2B58CFABB_B1BC96F3521067EA_OFFSET))(this);
	}

	::System::UInt64 E59B3D68FE993E2C(::System::Action* ADC88F0DDBBE0FFA, ::System::Boolean F2DC083454E962B9)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + E433E0E2B58CFABB_E59B3D68FE993E2C_OFFSET))(this, ADC88F0DDBBE0FFA, F2DC083454E962B9);
	}
};
