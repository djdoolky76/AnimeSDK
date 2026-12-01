#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BFNAJKJCFFJ_HFANKPOJKBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C810F0)

inline static constexpr unsigned int BFNAJKJCFFJ_HFANKPOJKBI_TypeDefinitionIndex = 75239;

class BFNAJKJCFFJ_HFANKPOJKBI : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HFANKPOJKBI__CTOR_OFFSET))(this);
	}
};
