#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace UnityEngine { class Animator; }

#define MHMOHBECDMG_JCHMIODNEMN_FEIEJNMKHAG_OFFSET UNITYSDK_OFFSET(0x14265850)
#define MHMOHBECDMG_JCHMIODNEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14265840)

inline static constexpr unsigned int MHMOHBECDMG_JCHMIODNEMN_TypeDefinitionIndex = 71013;

class MHMOHBECDMG_JCHMIODNEMN : public ::System::Object
{
public:
	::UnityEngine::Animator* OMAKEFHEICM; // 0x10
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JCHMIODNEMN__CTOR_OFFSET))(this);
	}

	::System::Boolean FEIEJNMKHAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JCHMIODNEMN_FEIEJNMKHAG_OFFSET))(this);
	}
};
