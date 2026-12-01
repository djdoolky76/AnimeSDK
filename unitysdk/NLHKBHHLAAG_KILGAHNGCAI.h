#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsEntity; }

#define NLHKBHHLAAG_KILGAHNGCAI_IMAELPFECPM_OFFSET UNITYSDK_OFFSET(0xE5466C0)
#define NLHKBHHLAAG_KILGAHNGCAI__CTOR_OFFSET UNITYSDK_OFFSET(0xE5466B0)

inline static constexpr unsigned int NLHKBHHLAAG_KILGAHNGCAI_TypeDefinitionIndex = 39170;

class NLHKBHHLAAG_KILGAHNGCAI : public ::System::Object
{
public:
	::Nap::NapECS::EcsEntity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHKBHHLAAG_KILGAHNGCAI__CTOR_OFFSET))(this);
	}

	::System::Void IMAELPFECPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHKBHHLAAG_KILGAHNGCAI_IMAELPFECPM_OFFSET))(this);
	}
};
