#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBLBPPODCAJ;
class JLIBOFFOHNO;
namespace MoleMole::Battle { class Entity; }

#define CBLBPPODCAJ_PGCHNANOAFL_PGIIGKMADOB_OFFSET UNITYSDK_OFFSET(0x17491570)
#define CBLBPPODCAJ_PGCHNANOAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x174914B0)

inline static constexpr unsigned int CBLBPPODCAJ_PGCHNANOAFL_TypeDefinitionIndex = 78807;

class CBLBPPODCAJ_PGCHNANOAFL : public ::System::Object
{
public:
	::CBLBPPODCAJ* FNBOEMNMCMG; // 0x10
	::JLIBOFFOHNO* JCGIAEIPMAB; // 0x18
	::MoleMole::Battle::Entity* GBHIOJNDKEM; // 0x20
	::System::Int32 PPHOEDDDNPC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_PGCHNANOAFL__CTOR_OFFSET))(this);
	}

	::System::Void PGIIGKMADOB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_PGCHNANOAFL_PGIIGKMADOB_OFFSET))(this, GKLLGGAELNG);
	}
};
