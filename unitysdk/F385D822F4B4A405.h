#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F385D822F4B4A405_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7D50E0)
#define F385D822F4B4A405_E3D0CB27652D87B0_OFFSET UNITYSDK_OFFSET(0xC7D4F00)

inline static constexpr unsigned int F385D822F4B4A405_TypeDefinitionIndex = 14313;

struct alignas(8) F385D822F4B4A405
{
	::UnityEngine::Material* AE2247A46365BED9; // 0x10
	::UnityEngine::Material* F561C6A19BC95913; // 0x18

	static ::System::Void E3D0CB27652D87B0(::System::Collections::Generic::List_1<::UnityEngine::Material*>* B9A0E5C362B112A5)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + F385D822F4B4A405_E3D0CB27652D87B0_OFFSET))(B9A0E5C362B112A5);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F385D822F4B4A405_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
