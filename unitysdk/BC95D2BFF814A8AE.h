#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AddStateFailureReason.h"

namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define BC95D2BFF814A8AE_A3978E0663AD58D0_OFFSET UNITYSDK_OFFSET(0xB3A7400)
#define BC95D2BFF814A8AE_A9B39B2846159689_OFFSET UNITYSDK_OFFSET(0xB3A7420)
#define BC95D2BFF814A8AE_EB167CE0CBF92B05_OFFSET UNITYSDK_OFFSET(0xB3A7440)
#define BC95D2BFF814A8AE_ED4A281BC5FA197F_OFFSET UNITYSDK_OFFSET(0xB3A7430)
#define BC95D2BFF814A8AE_F2FD92410FB81522_OFFSET UNITYSDK_OFFSET(0xB3A7410)
#define BC95D2BFF814A8AE_FEC4870C939217A4_OFFSET UNITYSDK_OFFSET(0xB3A73F0)

inline static constexpr unsigned int BC95D2BFF814A8AE_TypeDefinitionIndex = 7352;

struct alignas(8) BC95D2BFF814A8AE
{
	::miHoYo::HYG::Entities::AddStateFailureReason A2DA023428015782; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* EF2F866CAFF23F39; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* B14AF113B7BDC6D7; // 0x20

	::System::Void FEC4870C939217A4(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_FEC4870C939217A4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A3978E0663AD58D0(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_A3978E0663AD58D0_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* F2FD92410FB81522()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_F2FD92410FB81522_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::AddStateFailureReason A9B39B2846159689()
	{
		return ((::miHoYo::HYG::Entities::AddStateFailureReason(*)(::PVOID))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_A9B39B2846159689_OFFSET))(this);
	}

	::System::Void ED4A281BC5FA197F(::miHoYo::HYG::Entities::AddStateFailureReason E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AddStateFailureReason))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_ED4A281BC5FA197F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* EB167CE0CBF92B05()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC95D2BFF814A8AE_EB167CE0CBF92B05_OFFSET))(this);
	}
};
