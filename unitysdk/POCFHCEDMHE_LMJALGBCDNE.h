#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define POCFHCEDMHE_LMJALGBCDNE_JGMMCCGFBLD_OFFSET UNITYSDK_OFFSET(0x1CB02430)
#define POCFHCEDMHE_LMJALGBCDNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB02420)

inline static constexpr unsigned int POCFHCEDMHE_LMJALGBCDNE_TypeDefinitionIndex = 65479;

class POCFHCEDMHE_LMJALGBCDNE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LMJALGBCDNE__CTOR_OFFSET))(this);
	}

	::System::Void JGMMCCGFBLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LMJALGBCDNE_JGMMCCGFBLD_OFFSET))(this);
	}
};
