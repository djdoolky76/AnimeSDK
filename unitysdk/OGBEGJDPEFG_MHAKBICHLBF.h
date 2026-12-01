#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define OGBEGJDPEFG_MHAKBICHLBF_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x129332C0)
#define OGBEGJDPEFG_MHAKBICHLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x129332B0)

inline static constexpr unsigned int OGBEGJDPEFG_MHAKBICHLBF_TypeDefinitionIndex = 93990;

class OGBEGJDPEFG_MHAKBICHLBF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGBEGJDPEFG_MHAKBICHLBF__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGBEGJDPEFG_MHAKBICHLBF_INOFLBEADEP_OFFSET))(this);
	}
};
