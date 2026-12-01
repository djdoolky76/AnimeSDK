#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define OEPAHFENGIC_JFBGODGLPKC_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x1956E650)
#define OEPAHFENGIC_JFBGODGLPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1956E640)

inline static constexpr unsigned int OEPAHFENGIC_JFBGODGLPKC_TypeDefinitionIndex = 63820;

class OEPAHFENGIC_JFBGODGLPKC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC_JFBGODGLPKC__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC_JFBGODGLPKC_INOFLBEADEP_OFFSET))(this);
	}
};
