#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEBAHOBEILH;
namespace Nap::NapECS { class EcsEntity; }

#define LEBAHOBEILH_KPHFHKJFEEJ_AKIOENKOONC_OFFSET UNITYSDK_OFFSET(0x12E2A320)
#define LEBAHOBEILH_KPHFHKJFEEJ_PFHKMDCOGHN_OFFSET UNITYSDK_OFFSET(0x12E2A3A0)
#define LEBAHOBEILH_KPHFHKJFEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2A310)

inline static constexpr unsigned int LEBAHOBEILH_KPHFHKJFEEJ_TypeDefinitionIndex = 63134;

class LEBAHOBEILH_KPHFHKJFEEJ : public ::System::Object
{
public:
	::LEBAHOBEILH* FNBOEMNMCMG; // 0x10
	::Nap::NapECS::EcsEntity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH_KPHFHKJFEEJ__CTOR_OFFSET))(this);
	}

	::System::Void AKIOENKOONC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH_KPHFHKJFEEJ_AKIOENKOONC_OFFSET))(this);
	}

	::System::Void PFHKMDCOGHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH_KPHFHKJFEEJ_PFHKMDCOGHN_OFFSET))(this);
	}
};
