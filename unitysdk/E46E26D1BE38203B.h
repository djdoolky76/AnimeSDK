#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E46E26D1BE38203B_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0xB104C30)
#define E46E26D1BE38203B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB104A50)
#define E46E26D1BE38203B_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0xB104C20)
#define E46E26D1BE38203B_B386F281961E62FC_OFFSET UNITYSDK_OFFSET(0xB104C10)
#define E46E26D1BE38203B_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0xB104A30)
#define E46E26D1BE38203B_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0xB104A40)
#define E46E26D1BE38203B_F31C8A86592B4205_OFFSET UNITYSDK_OFFSET(0xB104A20)
#define E46E26D1BE38203B__CTOR_OFFSET UNITYSDK_OFFSET(0xB104C50)

inline static constexpr unsigned int E46E26D1BE38203B_TypeDefinitionIndex = 6356;

struct alignas(4) E46E26D1BE38203B
{
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x10
	::UnityEngine::Vector3 BD72F6DF20EC2A92; // 0x14
	::UnityEngine::Quaternion B72AD216761A5FF8; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E46E26D1BE38203B__CTOR_OFFSET))(this, B4593EAE260067F6, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::UnityEngine::Quaternion F31C8A86592B4205()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_F31C8A86592B4205_OFFSET))(this);
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B386F281961E62FC(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_B386F281961E62FC_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_AC6200C2F88899D1_OFFSET))(this);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E46E26D1BE38203B_A10BE4298D0D0A95_OFFSET))(this);
	}
};
