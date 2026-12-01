#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MMLILJNPIMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1277F160)

inline static constexpr unsigned int MMLILJNPIMI_TypeDefinitionIndex = 77200;

class MMLILJNPIMI : public ::System::Object
{
public:
	::System::Int32 JLNHCENLPNP; // 0x10
	::System::Int32 NAOKCGKMBFI; // 0x14
	::System::Int32 NGLHPGHIAAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMLILJNPIMI__CTOR_OFFSET))(this);
	}
};
