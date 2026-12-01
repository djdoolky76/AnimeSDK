#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHAEEDHOBLD;

#define JMEBAKEDLBC_MPKJGLICLHD_OFFSET UNITYSDK_OFFSET(0x165D8F50)
#define JMEBAKEDLBC__CTOR_OFFSET UNITYSDK_OFFSET(0x165D8F40)

inline static constexpr unsigned int JMEBAKEDLBC_TypeDefinitionIndex = 43728;

class JMEBAKEDLBC : public ::System::Object
{
public:
	::CHAEEDHOBLD* KFAOAJCDILA; // 0x10

	::System::Void _ctor(::CHAEEDHOBLD* ILPOHPBJDIE)
	{
		return ((::System::Void(*)(::PVOID, ::CHAEEDHOBLD*))((::PBYTE)hIl2Cpp + JMEBAKEDLBC__CTOR_OFFSET))(this, ILPOHPBJDIE);
	}

	::System::Void MPKJGLICLHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEBAKEDLBC_MPKJGLICLHD_OFFSET))(this);
	}
};
