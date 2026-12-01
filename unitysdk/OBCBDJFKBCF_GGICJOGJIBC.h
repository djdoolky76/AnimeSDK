#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define OBCBDJFKBCF_GGICJOGJIBC_HLNEOOIEACE_OFFSET UNITYSDK_OFFSET(0x11838700)
#define OBCBDJFKBCF_GGICJOGJIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x118386F0)

inline static constexpr unsigned int OBCBDJFKBCF_GGICJOGJIBC_TypeDefinitionIndex = 65561;

class OBCBDJFKBCF_GGICJOGJIBC : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* AJICOLNMHCO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCBDJFKBCF_GGICJOGJIBC__CTOR_OFFSET))(this);
	}

	::System::Void HLNEOOIEACE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBCBDJFKBCF_GGICJOGJIBC_HLNEOOIEACE_OFFSET))(this, GKLLGGAELNG);
	}
};
