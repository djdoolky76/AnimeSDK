#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define EEBAFPCMJBG_DKHEACOICMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABA7C0)

inline static constexpr unsigned int EEBAFPCMJBG_DKHEACOICMB_TypeDefinitionIndex = 85319;

class EEBAFPCMJBG_DKHEACOICMB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBAFPCMJBG_DKHEACOICMB__CTOR_OFFSET))(this);
	}
};
