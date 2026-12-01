#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define KLIPKFGBEOO_LDLLLJBLMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EA320)

inline static constexpr unsigned int KLIPKFGBEOO_LDLLLJBLMNN_TypeDefinitionIndex = 78981;

class KLIPKFGBEOO_LDLLLJBLMNN : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_LDLLLJBLMNN__CTOR_OFFSET))(this);
	}
};
