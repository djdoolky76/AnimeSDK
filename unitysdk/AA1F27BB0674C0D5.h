#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

#define AA1F27BB0674C0D5_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0xB978E30)
#define AA1F27BB0674C0D5_A656FF0FDD733C20_OFFSET UNITYSDK_OFFSET(0xB978E50)
#define AA1F27BB0674C0D5_B27FD945A88DAE74_OFFSET UNITYSDK_OFFSET(0xB978E60)
#define AA1F27BB0674C0D5_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0xB978E20)

inline static constexpr unsigned int AA1F27BB0674C0D5_TypeDefinitionIndex = 9567;

struct alignas(4) AA1F27BB0674C0D5
{
	::miHoYo::HYG::GameSceneIndex E19FB2B8289571A5; // 0x10
	::UnityEngine::Vector3 BD72F6DF20EC2A92; // 0x28

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AA1F27BB0674C0D5_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AA1F27BB0674C0D5_A10BE4298D0D0A95_OFFSET))(this);
	}

	::System::Void A656FF0FDD733C20(::miHoYo::HYG::GameSceneIndex E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + AA1F27BB0674C0D5_A656FF0FDD733C20_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameSceneIndex B27FD945A88DAE74()
	{
		return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + AA1F27BB0674C0D5_B27FD945A88DAE74_OFFSET))(this);
	}
};
