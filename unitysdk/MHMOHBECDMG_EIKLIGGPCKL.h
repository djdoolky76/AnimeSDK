#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace UnityEngine { class Animator; }

#define MHMOHBECDMG_EIKLIGGPCKL_HDBCMLANMDE_OFFSET UNITYSDK_OFFSET(0x163259B0)
#define MHMOHBECDMG_EIKLIGGPCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x163259A0)

inline static constexpr unsigned int MHMOHBECDMG_EIKLIGGPCKL_TypeDefinitionIndex = 71023;

class MHMOHBECDMG_EIKLIGGPCKL : public ::System::Object
{
public:
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x10
	::UnityEngine::Animator* OMAKEFHEICM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EIKLIGGPCKL__CTOR_OFFSET))(this);
	}

	::System::Boolean HDBCMLANMDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EIKLIGGPCKL_HDBCMLANMDE_OFFSET))(this);
	}
};
