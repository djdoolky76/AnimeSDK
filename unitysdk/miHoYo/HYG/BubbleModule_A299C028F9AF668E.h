#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG { class BubbleModule; }
namespace miHoYo::HYG { class BubbleModule_EntityOccupyBubbleContext; }

#define MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E_B9F0F06181851D27_OFFSET UNITYSDK_OFFSET(0xC644C70)
#define MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E_EEE44E0812EBAA95_OFFSET UNITYSDK_OFFSET(0xC644AC0)
#define MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E__CTOR_OFFSET UNITYSDK_OFFSET(0xC6408A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_A299C028F9AF668E_TypeDefinitionIndex = 13575;

	class BubbleModule_A299C028F9AF668E : public ::System::Object
	{
	public:
		::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext* B3A520062982CAA4; // 0x10
		::System::Action* FAFC3BDBE8F7FC79; // 0x18
		::miHoYo::HYG::BubbleModule* BC616BB28EA26010; // 0x20
		::System::UInt64 FA95480DE35F02CF; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E__CTOR_OFFSET))(this);
		}

		::System::Void EEE44E0812EBAA95()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E_EEE44E0812EBAA95_OFFSET))(this);
		}

		::System::Void B9F0F06181851D27()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A299C028F9AF668E_B9F0F06181851D27_OFFSET))(this);
		}
	};
}
