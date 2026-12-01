#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCGIGJAMABI;
namespace MoleMole::Battle { class Entity; }

#define AHAILAJNCCC_EAIBFOAJFAF_ICJPGCIBDCM_OFFSET UNITYSDK_OFFSET(0x15787DB0)
#define AHAILAJNCCC_EAIBFOAJFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x15787DA0)

inline static constexpr unsigned int AHAILAJNCCC_EAIBFOAJFAF_TypeDefinitionIndex = 96060;

class AHAILAJNCCC_EAIBFOAJFAF : public ::System::Object
{
public:
	::PCGIGJAMABI* MDGNKOIMIDJ; // 0x10
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAILAJNCCC_EAIBFOAJFAF__CTOR_OFFSET))(this);
	}

	::System::Void ICJPGCIBDCM(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHAILAJNCCC_EAIBFOAJFAF_ICJPGCIBDCM_OFFSET))(this, OOFOCBNMLHG);
	}
};
