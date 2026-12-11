#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkRoom;

#define AKREVERBZONE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x6183030)
#define AKREVERBZONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6183300)
#define AKREVERBZONE_REMOVEREVERBZONE_1_OFFSET UNITYSDK_OFFSET(0x6183070)
#define AKREVERBZONE_REMOVEREVERBZONE_OFFSET UNITYSDK_OFFSET(0x6183040)
#define AKREVERBZONE_SETREVERBZONE_1_OFFSET UNITYSDK_OFFSET(0x6183310)
#define AKREVERBZONE_SETREVERBZONE_OFFSET UNITYSDK_OFFSET(0x6183210)
#define AKREVERBZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x6183050)

inline static constexpr unsigned int AkReverbZone_TypeDefinitionIndex = 60240;

class AkReverbZone : public ::UnityEngine::MonoBehaviour
{
public:
	::AkRoom* ReverbZone; // 0x20
	::AkRoom* ParentRoom; // 0x28
	::System::Single TransitionRegionWidth; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREVERBZONE__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREVERBZONE_ONDISABLE_OFFSET))(this);
	}

	::System::Void RemoveReverbZone()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREVERBZONE_REMOVEREVERBZONE_OFFSET))(this);
	}

	static ::System::Void SetReverbZone(::AkRoom* A8A1A175757BFC04, ::AkRoom* EFBDABAEBF6E1095, ::System::Single F61630D2E3696BD1)
	{
		return ((::System::Void(*)(::AkRoom*, ::AkRoom*, ::System::Single))((::PBYTE)hIl2Cpp + AKREVERBZONE_SETREVERBZONE_OFFSET))(A8A1A175757BFC04, EFBDABAEBF6E1095, F61630D2E3696BD1);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREVERBZONE_ONENABLE_OFFSET))(this);
	}

	::System::Void SetReverbZone_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKREVERBZONE_SETREVERBZONE_1_OFFSET))(this);
	}

	static ::System::Void RemoveReverbZone_1(::AkRoom* A8A1A175757BFC04)
	{
		return ((::System::Void(*)(::AkRoom*))((::PBYTE)hIl2Cpp + AKREVERBZONE_REMOVEREVERBZONE_1_OFFSET))(A8A1A175757BFC04);
	}
};
