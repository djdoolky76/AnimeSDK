#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E833F9BA23ABF61B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD402540)
#define E833F9BA23ABF61B_ABA3ABE611081503_OFFSET UNITYSDK_OFFSET(0xD402700)
#define E833F9BA23ABF61B_AFA7081352B5EC2B_OFFSET UNITYSDK_OFFSET(0xD4026F0)
#define E833F9BA23ABF61B_BC1AB0C014B8F0E3_OFFSET UNITYSDK_OFFSET(0xD4026E0)
#define E833F9BA23ABF61B_E363F19F8AE974FB_OFFSET UNITYSDK_OFFSET(0xD4026D0)
#define E833F9BA23ABF61B_E573D90DAE7130E9_OFFSET UNITYSDK_OFFSET(0xD402530)
#define E833F9BA23ABF61B_F135D866A3B2F37F_OFFSET UNITYSDK_OFFSET(0xD402710)
#define E833F9BA23ABF61B__CTOR_OFFSET UNITYSDK_OFFSET(0xD402510)

inline static constexpr unsigned int E833F9BA23ABF61B_TypeDefinitionIndex = 18422;

struct alignas(4) E833F9BA23ABF61B
{
	::UnityEngine::Vector3 AAD23BD66C1E00AD; // 0x10
	::UnityEngine::Quaternion E2DCA0260C19E9B9; // 0x1C
	::System::Boolean E902425B9267B46F; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 AE9F3EF0CBF8C038, ::UnityEngine::Quaternion AB765F4358E960D5, ::System::Boolean FA13746A1E3A7586)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B__CTOR_OFFSET))(this, AE9F3EF0CBF8C038, AB765F4358E960D5, FA13746A1E3A7586);
	}

	::UnityEngine::Vector3 E573D90DAE7130E9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_E573D90DAE7130E9_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E363F19F8AE974FB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_E363F19F8AE974FB_OFFSET))(this);
	}

	::System::Void BC1AB0C014B8F0E3(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_BC1AB0C014B8F0E3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AFA7081352B5EC2B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_AFA7081352B5EC2B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void ABA3ABE611081503(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_ABA3ABE611081503_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Quaternion F135D866A3B2F37F()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + E833F9BA23ABF61B_F135D866A3B2F37F_OFFSET))(this);
	}
};
