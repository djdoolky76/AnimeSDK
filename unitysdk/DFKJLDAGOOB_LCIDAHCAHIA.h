#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define DFKJLDAGOOB_LCIDAHCAHIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B520)

inline static constexpr unsigned int DFKJLDAGOOB_LCIDAHCAHIA_TypeDefinitionIndex = 62535;

class DFKJLDAGOOB_LCIDAHCAHIA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* MDEEAJCLOGF; // 0x10
	::System::String* PCPFJCJECKB; // 0x18
	::System::Boolean JMFGHNJPHHL; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::String* PNMFOKAHPHG, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DFKJLDAGOOB_LCIDAHCAHIA__CTOR_OFFSET))(this, IMHMMFEPGAI, PNMFOKAHPHG, HMHGDJJCJCA);
	}
};
