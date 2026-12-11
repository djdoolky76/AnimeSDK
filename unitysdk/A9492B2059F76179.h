#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/InputFramework/ModifierMask.h"

#define A9492B2059F76179_AF3372991D90D9ED_OFFSET UNITYSDK_OFFSET(0xB07DD80)
#define A9492B2059F76179_F50C5E427EACDB70_OFFSET UNITYSDK_OFFSET(0xB07DF10)
#define A9492B2059F76179__CTOR_OFFSET UNITYSDK_OFFSET(0xB07DD70)

inline static constexpr unsigned int A9492B2059F76179_TypeDefinitionIndex = 6093;

struct alignas(4) A9492B2059F76179
{
	::System::Boolean EED9CD4DC7D02141; // 0x10
	::System::Boolean ED94D17AABF4975D; // 0x11
	::System::Boolean F6F3551C4C58352E; // 0x12

	::System::Void _ctor(::System::Boolean A66D47E1585A19DA, ::System::Boolean A5918EE16EE0733F, ::System::Boolean B52D16DC316D71C2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A9492B2059F76179__CTOR_OFFSET))(this, A66D47E1585A19DA, A5918EE16EE0733F, B52D16DC316D71C2);
	}

	::System::Boolean AF3372991D90D9ED(::miHoYo::HYG::InputFramework::ModifierMask EC6A00F258705E4E, ::miHoYo::HYG::InputFramework::ModifierMask B30FFFC2E2B7E9B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::InputFramework::ModifierMask, ::miHoYo::HYG::InputFramework::ModifierMask))((::PBYTE)hIl2Cpp + A9492B2059F76179_AF3372991D90D9ED_OFFSET))(this, EC6A00F258705E4E, B30FFFC2E2B7E9B0);
	}

	::miHoYo::HYG::InputFramework::ModifierMask F50C5E427EACDB70()
	{
		return ((::miHoYo::HYG::InputFramework::ModifierMask(*)(::PVOID))((::PBYTE)hIl2Cpp + A9492B2059F76179_F50C5E427EACDB70_OFFSET))(this);
	}
};
