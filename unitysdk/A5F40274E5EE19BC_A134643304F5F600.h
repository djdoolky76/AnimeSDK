#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A5F40274E5EE19BC_A134643304F5F600_F6A94F2968A49029_OFFSET UNITYSDK_OFFSET(0xBA02480)
#define A5F40274E5EE19BC_A134643304F5F600__CTOR_OFFSET UNITYSDK_OFFSET(0xBA01C80)

inline static constexpr unsigned int A5F40274E5EE19BC_A134643304F5F600_TypeDefinitionIndex = 1172;

class A5F40274E5EE19BC_A134643304F5F600 : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A134643304F5F600__CTOR_OFFSET))(this);
	}

	::System::String* F6A94F2968A49029()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A134643304F5F600_F6A94F2968A49029_OFFSET))(this);
	}
};
