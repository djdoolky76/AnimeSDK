#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace UnityEngine { class Animator; }

#define MHMOHBECDMG_IJJIGBHINAK_EIHIKPFKEGB_OFFSET UNITYSDK_OFFSET(0x11D8F1D0)
#define MHMOHBECDMG_IJJIGBHINAK__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8F1C0)

inline static constexpr unsigned int MHMOHBECDMG_IJJIGBHINAK_TypeDefinitionIndex = 71019;

class MHMOHBECDMG_IJJIGBHINAK : public ::System::Object
{
public:
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x10
	::UnityEngine::Animator* OMAKEFHEICM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IJJIGBHINAK__CTOR_OFFSET))(this);
	}

	::System::Boolean EIHIKPFKEGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IJJIGBHINAK_EIHIKPFKEGB_OFFSET))(this);
	}
};
