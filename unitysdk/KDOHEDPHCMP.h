#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGGMHEAKABP;
namespace MoleMole { class MonoGamepadNavigatableList; }

#define KDOHEDPHCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F36AF0)

inline static constexpr unsigned int KDOHEDPHCMP_TypeDefinitionIndex = 48702;

class KDOHEDPHCMP : public ::System::Object
{
public:
	::KGGMHEAKABP* DFDDPGJGCFF; // 0x10
	::MoleMole::MonoGamepadNavigatableList* IKKCANAJKHH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOHEDPHCMP__CTOR_OFFSET))(this);
	}
};
