#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class HGCFGBNDBAD;
namespace MoleMole::Battle { class Entity; }

#define IIPOJEFFJBG_BPOJHNNHMKC_1_OFFSET UNITYSDK_OFFSET(0x146F69D0)
#define IIPOJEFFJBG_BPOJHNNHMKC_OFFSET UNITYSDK_OFFSET(0x146F6860)
#define IIPOJEFFJBG_CDPHABLLFMP_OFFSET UNITYSDK_OFFSET(0x146F6A80)

inline static constexpr unsigned int IIPOJEFFJBG_TypeDefinitionIndex = 44844;

class IIPOJEFFJBG : public ::System::Object
{
public:
	static ::HGCFGBNDBAD* BPOJHNNHMKC(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::HGCFGBNDBAD*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + IIPOJEFFJBG_BPOJHNNHMKC_OFFSET))(GKLLGGAELNG);
	}

	static ::HGCFGBNDBAD* BPOJHNNHMKC_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::HGCFGBNDBAD*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IIPOJEFFJBG_BPOJHNNHMKC_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean CDPHABLLFMP(::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + IIPOJEFFJBG_CDPHABLLFMP_OFFSET))(NJDBDBFHANJ);
	}
};
