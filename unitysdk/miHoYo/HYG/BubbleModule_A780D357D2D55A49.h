#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BubbleModule; }
namespace miHoYo::HYG { class BubbleModule_BubbleInfo; }

#define MIHOYO_HYG_BUBBLEMODULE_A780D357D2D55A49_AC9C1C8C89E62D45_OFFSET UNITYSDK_OFFSET(0xC644E60)
#define MIHOYO_HYG_BUBBLEMODULE_A780D357D2D55A49__CTOR_OFFSET UNITYSDK_OFFSET(0xC6427E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_A780D357D2D55A49_TypeDefinitionIndex = 13577;

	class BubbleModule_A780D357D2D55A49 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BubbleModule* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::BubbleModule_BubbleInfo* A46DC2EB208056AF; // 0x18
		::System::UInt32 AB2D41E0924F54FA; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A780D357D2D55A49__CTOR_OFFSET))(this);
		}

		::System::Void AC9C1C8C89E62D45()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A780D357D2D55A49_AC9C1C8C89E62D45_OFFSET))(this);
		}
	};
}
