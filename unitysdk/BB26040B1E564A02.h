#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB26040B1E564A02_A55E99186BFA7579_OFFSET UNITYSDK_OFFSET(0x9D26BB0)
#define BB26040B1E564A02_A5DF598393849B13_OFFSET UNITYSDK_OFFSET(0x9D26B90)
#define BB26040B1E564A02_A6F0E26616E7CAE6_OFFSET UNITYSDK_OFFSET(0x9D26BA0)
#define BB26040B1E564A02_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9D26930)
#define BB26040B1E564A02_A92FD0CE7EBD98C9_OFFSET UNITYSDK_OFFSET(0x9D268D0)
#define BB26040B1E564A02_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0x9D26BD0)
#define BB26040B1E564A02_BF9F5688F13A2D70_OFFSET UNITYSDK_OFFSET(0x9D26B80)
#define BB26040B1E564A02_E8FD3F6C239AFE66_OFFSET UNITYSDK_OFFSET(0x9D26920)
#define BB26040B1E564A02_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0x9D26BC0)
#define BB26040B1E564A02__CTOR_OFFSET UNITYSDK_OFFSET(0x9D268F0)

inline static constexpr unsigned int BB26040B1E564A02_TypeDefinitionIndex = 22827;

struct alignas(4) BB26040B1E564A02
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10
	::UnityEngine::Vector2Int FF625A52CAB007D7; // 0x20
	::System::Single E7B6E41C7C8A240B; // 0x28
	::UnityEngine::Vector3 AFD828AB518D2379; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector2Int BB2E325B9726C20E, ::System::Single FBE480D325AF398F, ::UnityEngine::Vector3 E7435190E32C1D62)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BB26040B1E564A02__CTOR_OFFSET))(this, A729875DF9D84702, BB2E325B9726C20E, FBE480D325AF398F, E7435190E32C1D62);
	}

	::UnityEngine::Vector3 A92FD0CE7EBD98C9()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BB26040B1E564A02_A92FD0CE7EBD98C9_OFFSET))(this);
	}

	::UnityEngine::Vector2Int E8FD3F6C239AFE66()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + BB26040B1E564A02_E8FD3F6C239AFE66_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB26040B1E564A02_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BF9F5688F13A2D70(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BB26040B1E564A02_BF9F5688F13A2D70_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5DF598393849B13(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BB26040B1E564A02_A5DF598393849B13_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A6F0E26616E7CAE6(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BB26040B1E564A02_A6F0E26616E7CAE6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single A55E99186BFA7579()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BB26040B1E564A02_A55E99186BFA7579_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BB26040B1E564A02_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BB26040B1E564A02_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}
};
