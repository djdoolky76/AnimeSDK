#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class MMJBHPLHKIB;

#define EOBJFJGMLFH_OBHOMOCKCOO_OFFSET UNITYSDK_OFFSET(0x161301C0)
#define EOBJFJGMLFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16130220)

inline static constexpr unsigned int EOBJFJGMLFH_TypeDefinitionIndex = 71039;

class EOBJFJGMLFH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBJFJGMLFH__CTOR_OFFSET))(this);
	}

	::System::Boolean OBHOMOCKCOO(::MMJBHPLHKIB* HEIOCNHEOIL, ::MoleMole::InputActionEvent FIKIHDFBCFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMJBHPLHKIB*, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + EOBJFJGMLFH_OBHOMOCKCOO_OFFSET))(this, HEIOCNHEOIL, FIKIHDFBCFP);
	}
};
