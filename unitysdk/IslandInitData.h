#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define ISLANDINITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC060390)

inline static constexpr unsigned int IslandInitData_TypeDefinitionIndex = 11354;

class IslandInitData : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean initLock; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 behaviourCfgId; // 0x24
	::System::UInt32 gadgetState; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ISLANDINITDATA__CTOR_OFFSET))(this);
	}
};
