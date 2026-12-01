#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

#define JNCMLPBLDIO_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x17890440)
#define JNCMLPBLDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17890430)

inline static constexpr unsigned int JNCMLPBLDIO_TypeDefinitionIndex = 41008;

class JNCMLPBLDIO : public ::System::Object
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMLPBLDIO__CTOR_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCMLPBLDIO_DMPPFLBDGIJ_OFFSET))(this);
	}
};
