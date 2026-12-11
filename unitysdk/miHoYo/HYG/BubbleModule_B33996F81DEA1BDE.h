#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BubbleModule; }
namespace miHoYo::HYG { class BubbleModule_BubbleInfo; }

#define MIHOYO_HYG_BUBBLEMODULE_B33996F81DEA1BDE_AC9C1C8C89E62D45_OFFSET UNITYSDK_OFFSET(0xC644CC0)
#define MIHOYO_HYG_BUBBLEMODULE_B33996F81DEA1BDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC639680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_B33996F81DEA1BDE_TypeDefinitionIndex = 13576;

	class BubbleModule_B33996F81DEA1BDE : public ::System::Object
	{
	public:
		::miHoYo::HYG::BubbleModule_BubbleInfo* A46DC2EB208056AF; // 0x10
		::miHoYo::HYG::BubbleModule* BC616BB28EA26010; // 0x18
		::System::UInt32 AB2D41E0924F54FA; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_B33996F81DEA1BDE__CTOR_OFFSET))(this);
		}

		::System::Void AC9C1C8C89E62D45()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_B33996F81DEA1BDE_AC9C1C8C89E62D45_OFFSET))(this);
		}
	};
}
