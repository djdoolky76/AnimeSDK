#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A89FE196802D7A89;

#define MIHOYO_HYG_DOANIMATION_IKCOMPONENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB7856A0)
#define MIHOYO_HYG_DOANIMATION_IKCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB785750)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKComponent_TypeDefinitionIndex = 8739;

	class IKComponent : public ::System::Object
	{
	public:
		::A89FE196802D7A89* _context; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::A89FE196802D7A89* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCOMPONENT_INITIALIZE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
