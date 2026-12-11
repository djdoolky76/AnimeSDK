#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKComponent.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A89FE196802D7A89;
namespace miHoYo::HYG::DOAnimation { class HYGGrounding; }

#define MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8978B0)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA8975E0)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA897950)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA897A60)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int GroundingComponent_TypeDefinitionIndex = 3392;

	class GroundingComponent : public ::miHoYo::HYG::DOAnimation::IKComponent
	{
	public:
		::miHoYo::HYG::DOAnimation::HYGGrounding* solver; // 0x18
		::System::Single weight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::A89FE196802D7A89* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT_INITIALIZE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Initialize(::A89FE196802D7A89* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCOMPONENT___IFIXBASEPROXY_INITIALIZE_OFFSET))(this, BB578268137759BE);
		}
	};
}
