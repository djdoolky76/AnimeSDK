#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GetHealthStepCountEntry; }

#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C4E70)
#define MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___C__DISPLAYCLASS17_0__REQUESTAUTHORIZATIONINTERNAL_B__0_OFFSET UNITYSDK_OFFSET(0xD2C5A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GetHealthStepCountEntry___c__DisplayClass17_0_TypeDefinitionIndex = 17908;

	class GetHealthStepCountEntry___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* completed; // 0x10
		::miHoYo::HYG::GetHealthStepCountEntry* __4__this; // 0x18
		::System::Int32 requestVersion; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestAuthorizationInternal_b__0(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETHEALTHSTEPCOUNTENTRY___C__DISPLAYCLASS17_0__REQUESTAUTHORIZATIONINTERNAL_B__0_OFFSET))(this, A22745965382A559);
		}
	};
}
