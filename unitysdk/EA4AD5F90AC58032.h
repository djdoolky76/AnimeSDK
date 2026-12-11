#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA4AD5F90AC58032_A04BB3E17AF687F9_OFFSET UNITYSDK_OFFSET(0x9AAEB90)
#define EA4AD5F90AC58032_A4A0421290209954_OFFSET UNITYSDK_OFFSET(0x9AAEB30)
#define EA4AD5F90AC58032_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9AAE850)
#define EA4AD5F90AC58032_AE2DEBF709EA6131_OFFSET UNITYSDK_OFFSET(0x9AAEB80)
#define EA4AD5F90AC58032_AF57ABF1C7138D89_OFFSET UNITYSDK_OFFSET(0x9AAEB70)
#define EA4AD5F90AC58032_B2D79216B8C1382B_OFFSET UNITYSDK_OFFSET(0x9AAEB20)
#define EA4AD5F90AC58032_E52BE72FA83185C1_OFFSET UNITYSDK_OFFSET(0x9AAEB60)
#define EA4AD5F90AC58032_EB56BA316190D182_OFFSET UNITYSDK_OFFSET(0x9AAEB50)
#define EA4AD5F90AC58032_FDF427E2B4A69E5D_OFFSET UNITYSDK_OFFSET(0x9AAEB40)
#define EA4AD5F90AC58032__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9AAEBC0)
#define EA4AD5F90AC58032__CTOR_OFFSET UNITYSDK_OFFSET(0x9AAEBA0)

inline static constexpr unsigned int EA4AD5F90AC58032_TypeDefinitionIndex = 2269;

struct alignas(4) EA4AD5F90AC58032
{
	::UnityEngine::Vector3 E50FD871B9B2F745; // 0x10
	::UnityEngine::Quaternion E89CBE4879C69FE6; // 0x1C
	::System::Boolean F025E8BC27962F6B; // 0x2C
	::System::Boolean F1D774434971BCED; // 0x2D

	::System::Void _ctor(::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::Quaternion EBD79773856AA7FD, ::System::Boolean BB985356A77A426A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032__CTOR_OFFSET))(this, E98DF407115C18BB, EBD79773856AA7FD, BB985356A77A426A);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 E98DF407115C18BB, ::System::Boolean BB985356A77A426A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032__CTOR_1_OFFSET))(this, E98DF407115C18BB, BB985356A77A426A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B2D79216B8C1382B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_B2D79216B8C1382B_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Quaternion A4A0421290209954()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_A4A0421290209954_OFFSET))(this);
	}

	::System::Void FDF427E2B4A69E5D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_FDF427E2B4A69E5D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EB56BA316190D182(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_EB56BA316190D182_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 E52BE72FA83185C1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_E52BE72FA83185C1_OFFSET))(this);
	}

	::System::Boolean AF57ABF1C7138D89()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_AF57ABF1C7138D89_OFFSET))(this);
	}

	::System::Boolean AE2DEBF709EA6131()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_AE2DEBF709EA6131_OFFSET))(this);
	}

	::System::Void A04BB3E17AF687F9(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + EA4AD5F90AC58032_A04BB3E17AF687F9_OFFSET))(this, E195662459BB85EA);
	}
};
