#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F9C832DF34246352_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC23AF10)
#define F9C832DF34246352_AC0AE387BA8FCF06_OFFSET UNITYSDK_OFFSET(0xC23AED0)
#define F9C832DF34246352_B61BFAAF0CA2B074_OFFSET UNITYSDK_OFFSET(0xC23AEE0)
#define F9C832DF34246352_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC23AF00)
#define F9C832DF34246352_B81A5227EB0C6005_OFFSET UNITYSDK_OFFSET(0xC23AEC0)
#define F9C832DF34246352_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC23B0C0)
#define F9C832DF34246352_E79494CA4D4DF9E8_OFFSET UNITYSDK_OFFSET(0xC23AEF0)
#define F9C832DF34246352__CTOR_OFFSET UNITYSDK_OFFSET(0xC23AEA0)

inline static constexpr unsigned int F9C832DF34246352_TypeDefinitionIndex = 12039;

struct alignas(4) F9C832DF34246352
{
	::UnityEngine::Vector3 E6755D391A6F3683; // 0x10
	::System::Single F81D0801728ECF28; // 0x1C
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 BA90EC72177292EF, ::System::Single F7C0B59174E95AC1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F9C832DF34246352__CTOR_OFFSET))(this, BA90EC72177292EF, F7C0B59174E95AC1);
	}

	::UnityEngine::Vector3 B81A5227EB0C6005()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C832DF34246352_B81A5227EB0C6005_OFFSET))(this);
	}

	::System::Single AC0AE387BA8FCF06()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C832DF34246352_AC0AE387BA8FCF06_OFFSET))(this);
	}

	::System::Void B61BFAAF0CA2B074(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F9C832DF34246352_B61BFAAF0CA2B074_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E79494CA4D4DF9E8(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F9C832DF34246352_E79494CA4D4DF9E8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F9C832DF34246352_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F9C832DF34246352_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C832DF34246352_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
