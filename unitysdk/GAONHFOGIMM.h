#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace MoleMole::Battle { class Entity; }

#define GAONHFOGIMM_NOGLIDFPLBF_OFFSET UNITYSDK_OFFSET(0x1988A7A0)

inline static constexpr unsigned int GAONHFOGIMM_TypeDefinitionIndex = 41151;

class GAONHFOGIMM : public ::System::Object
{
public:
	static ::Foundation::ViewObject::ViewObjectHandle NOGLIDFPLBF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GAONHFOGIMM_NOGLIDFPLBF_OFFSET))(GKLLGGAELNG);
	}
};
