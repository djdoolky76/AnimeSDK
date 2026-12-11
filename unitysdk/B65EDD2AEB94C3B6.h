#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B65EDD2AEB94C3B6_A0106BB627EBC9FF_OFFSET UNITYSDK_OFFSET(0xC3CE570)
#define B65EDD2AEB94C3B6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3CE5A0)
#define B65EDD2AEB94C3B6_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC3CE7C0)
#define B65EDD2AEB94C3B6_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC3CE590)
#define B65EDD2AEB94C3B6_ECF6A700A8191FBB_OFFSET UNITYSDK_OFFSET(0xC3CE580)

inline static constexpr unsigned int B65EDD2AEB94C3B6_TypeDefinitionIndex = 12697;

struct alignas(8) B65EDD2AEB94C3B6
{
	::System::String* FD5F65F366E2A6B7; // 0x10
	::System::UInt64 F3CF55BEF90CFF0E; // 0x18

	::System::String* A0106BB627EBC9FF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B65EDD2AEB94C3B6_A0106BB627EBC9FF_OFFSET))(this);
	}

	::System::Void ECF6A700A8191FBB(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B65EDD2AEB94C3B6_ECF6A700A8191FBB_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B65EDD2AEB94C3B6_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B65EDD2AEB94C3B6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B65EDD2AEB94C3B6_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
