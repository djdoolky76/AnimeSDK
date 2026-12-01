#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define FGCFFNIADJO_CFELMCEEEOG__CTOR_OFFSET UNITYSDK_OFFSET(0x19A90700)

inline static constexpr unsigned int FGCFFNIADJO_CFELMCEEEOG_TypeDefinitionIndex = 39572;

class FGCFFNIADJO_CFELMCEEEOG : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* JGGCIOKAMCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO_CFELMCEEEOG__CTOR_OFFSET))(this);
	}
};
