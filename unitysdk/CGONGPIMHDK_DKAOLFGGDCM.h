#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define CGONGPIMHDK_DKAOLFGGDCM_GOPHMCMPIKJ_OFFSET UNITYSDK_OFFSET(0x1800E900)
#define CGONGPIMHDK_DKAOLFGGDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1800E8F0)

inline static constexpr unsigned int CGONGPIMHDK_DKAOLFGGDCM_TypeDefinitionIndex = 78075;

class CGONGPIMHDK_DKAOLFGGDCM : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGONGPIMHDK_DKAOLFGGDCM__CTOR_OFFSET))(this);
	}

	::System::Single GOPHMCMPIKJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CGONGPIMHDK_DKAOLFGGDCM_GOPHMCMPIKJ_OFFSET))(this);
	}
};
