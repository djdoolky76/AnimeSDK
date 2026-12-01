#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJCBHFNJEDI;
namespace MoleMole::Battle { class Entity; }

#define FJCBHFNJEDI_CAEPDIFCKNL_AGLAKOCEDIP_OFFSET UNITYSDK_OFFSET(0x12D5E720)
#define FJCBHFNJEDI_CAEPDIFCKNL__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5E710)

inline static constexpr unsigned int FJCBHFNJEDI_CAEPDIFCKNL_TypeDefinitionIndex = 87509;

class FJCBHFNJEDI_CAEPDIFCKNL : public ::System::Object
{
public:
	::FJCBHFNJEDI* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_CAEPDIFCKNL__CTOR_OFFSET))(this);
	}

	::System::Void AGLAKOCEDIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_CAEPDIFCKNL_AGLAKOCEDIP_OFFSET))(this);
	}
};
