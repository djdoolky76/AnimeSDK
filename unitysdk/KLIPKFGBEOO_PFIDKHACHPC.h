#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define KLIPKFGBEOO_PFIDKHACHPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EA330)

inline static constexpr unsigned int KLIPKFGBEOO_PFIDKHACHPC_TypeDefinitionIndex = 78984;

class KLIPKFGBEOO_PFIDKHACHPC : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18
	::System::Int32 LKMDPPONOMD; // 0x20
	::System::UInt32 JDJHONKJOHM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_PFIDKHACHPC__CTOR_OFFSET))(this);
	}
};
