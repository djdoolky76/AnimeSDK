#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace DG::Tweening { class TweenCallback; }
namespace System { class Action; }

#define FNCAJPKKGHO_PHIOMDMNJEP_EFNLAPHBCOK_OFFSET UNITYSDK_OFFSET(0x19883530)
#define FNCAJPKKGHO_PHIOMDMNJEP_INHOEKLAJIH_OFFSET UNITYSDK_OFFSET(0x19883470)
#define FNCAJPKKGHO_PHIOMDMNJEP__CTOR_OFFSET UNITYSDK_OFFSET(0x19883460)

inline static constexpr unsigned int FNCAJPKKGHO_PHIOMDMNJEP_TypeDefinitionIndex = 58034;

class FNCAJPKKGHO_PHIOMDMNJEP : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x18
	::DG::Tweening::TweenCallback* GDOGEABLGGD; // 0x20
	::DG::Tweening::TweenCallback* DKNPACKFMGM; // 0x28
	::System::Single OBGNHPKGLKP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PHIOMDMNJEP__CTOR_OFFSET))(this);
	}

	::System::Void INHOEKLAJIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PHIOMDMNJEP_INHOEKLAJIH_OFFSET))(this);
	}

	::System::Void EFNLAPHBCOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PHIOMDMNJEP_EFNLAPHBCOK_OFFSET))(this);
	}
};
