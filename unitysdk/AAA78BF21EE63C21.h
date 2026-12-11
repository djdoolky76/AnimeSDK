#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAA78BF21EE63C21_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB574160)
#define AAA78BF21EE63C21_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB574140)
#define AAA78BF21EE63C21_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB5742F0)
#define AAA78BF21EE63C21_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xB5742E0)
#define AAA78BF21EE63C21_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xB574150)
#define AAA78BF21EE63C21__CTOR_OFFSET UNITYSDK_OFFSET(0xB574300)

inline static constexpr unsigned int AAA78BF21EE63C21_TypeDefinitionIndex = 7975;

struct alignas(8) AAA78BF21EE63C21
{
	::System::String* EE3755FBD2BB0F12; // 0x10
	::UnityEngine::Transform* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21__CTOR_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::UnityEngine::Transform* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAA78BF21EE63C21_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
