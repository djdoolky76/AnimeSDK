#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
namespace MoleMole::Battle { class Entity; }

#define IBFBEOKHAGF_NLHNJLDLJJM_OFFSET UNITYSDK_OFFSET(0x17410DD0)
#define IBFBEOKHAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17410E60)

inline static constexpr unsigned int IBFBEOKHAGF_TypeDefinitionIndex = 60783;

class IBFBEOKHAGF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFBEOKHAGF__CTOR_OFFSET))(this);
	}

	::System::Void NLHNJLDLJJM(::HGLAOCIPGAH* MFIFOOLBMEB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + IBFBEOKHAGF_NLHNJLDLJJM_OFFSET))(this, MFIFOOLBMEB, AKKLNKEOECJ, MKBNOGBFFMD, FEDKEGKPIPC);
	}
};
