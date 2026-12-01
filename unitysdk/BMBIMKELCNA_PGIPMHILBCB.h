#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWorldBaseController; }
namespace MoleMole::Battle { class Entity; }

#define BMBIMKELCNA_PGIPMHILBCB_COIHKKPABPE_OFFSET UNITYSDK_OFFSET(0x13794140)
#define BMBIMKELCNA_PGIPMHILBCB__CTOR_OFFSET UNITYSDK_OFFSET(0x13794130)

inline static constexpr unsigned int BMBIMKELCNA_PGIPMHILBCB_TypeDefinitionIndex = 91052;

class BMBIMKELCNA_PGIPMHILBCB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBIMKELCNA_PGIPMHILBCB__CTOR_OFFSET))(this);
	}

	::System::Void COIHKKPABPE(::System::Boolean MDIDIAOPKEI, ::MoleMole::UIWorldBaseController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::UIWorldBaseController*))((::PBYTE)hIl2Cpp + BMBIMKELCNA_PGIPMHILBCB_COIHKKPABPE_OFFSET))(this, MDIDIAOPKEI, KALKEPJLGIN);
	}
};
