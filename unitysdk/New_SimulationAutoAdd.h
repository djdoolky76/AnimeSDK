#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONAUTOADD_AWAKE_OFFSET UNITYSDK_OFFSET(0xAD764B0)
#define NEW_SIMULATIONAUTOADD__CTOR_OFFSET UNITYSDK_OFFSET(0xAD76490)

inline static constexpr unsigned int New_SimulationAutoAdd_TypeDefinitionIndex = 5071;

class New_SimulationAutoAdd : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean self; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONAUTOADD__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONAUTOADD_AWAKE_OFFSET))(this);
	}
};
