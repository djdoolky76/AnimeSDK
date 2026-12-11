#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E779D45E64AA5FE6;
namespace UnityEngine { class Transform; }

#define E779D45E64AA5FE6_E4BA0AC855A71659_E2D9D819E02D13E7_OFFSET UNITYSDK_OFFSET(0xC948400)
#define E779D45E64AA5FE6_E4BA0AC855A71659__CTOR_OFFSET UNITYSDK_OFFSET(0xC948190)

inline static constexpr unsigned int E779D45E64AA5FE6_E4BA0AC855A71659_TypeDefinitionIndex = 14959;

class E779D45E64AA5FE6_E4BA0AC855A71659 : public ::System::Object
{
public:
	::E779D45E64AA5FE6* BC616BB28EA26010; // 0x10
	::UnityEngine::Transform* EBA3A9003FBEF59F; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E779D45E64AA5FE6_E4BA0AC855A71659__CTOR_OFFSET))(this);
	}

	::System::Void E2D9D819E02D13E7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E779D45E64AA5FE6_E4BA0AC855A71659_E2D9D819E02D13E7_OFFSET))(this);
	}
};
