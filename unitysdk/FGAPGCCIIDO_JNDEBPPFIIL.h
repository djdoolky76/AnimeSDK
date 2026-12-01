#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FGAPGCCIIDO;
namespace MoleMole::Battle { class Entity; }

#define FGAPGCCIIDO_JNDEBPPFIIL_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x14042730)
#define FGAPGCCIIDO_JNDEBPPFIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x14042720)

inline static constexpr unsigned int FGAPGCCIIDO_JNDEBPPFIIL_TypeDefinitionIndex = 88872;

class FGAPGCCIIDO_JNDEBPPFIIL : public ::System::Object
{
public:
	::FGAPGCCIIDO* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JNDEBPPFIIL__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JNDEBPPFIIL_INOFLBEADEP_OFFSET))(this);
	}
};
