#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BubbleModule; }

#define MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C_A9EEFDF13F4DD037_OFFSET UNITYSDK_OFFSET(0xC644940)
#define MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C_BEE62EE4710A0E2C_OFFSET UNITYSDK_OFFSET(0xC644A70)
#define MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C__CTOR_OFFSET UNITYSDK_OFFSET(0xC637FC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_A33539B79D0DDB3C_TypeDefinitionIndex = 13574;

	class BubbleModule_A33539B79D0DDB3C : public ::System::Object
	{
	public:
		::System::Action* B14657CECD5DC7FF; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* B6188DF8BEC572C8; // 0x18
		::System::Action* FAFC3BDBE8F7FC79; // 0x20
		::miHoYo::HYG::BubbleModule* BC616BB28EA26010; // 0x28
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x30
		::System::Single EE999263F5303F50; // 0x40
		::System::Int32 A49D34EC4D431153; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C__CTOR_OFFSET))(this);
		}

		::System::Void A9EEFDF13F4DD037()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C_A9EEFDF13F4DD037_OFFSET))(this);
		}

		::System::Void BEE62EE4710A0E2C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_A33539B79D0DDB3C_BEE62EE4710A0E2C_OFFSET))(this);
		}
	};
}
