#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOMBLOPLJAF;

#define BMHHCNGOJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1391C250)

inline static constexpr unsigned int BMHHCNGOJOP_TypeDefinitionIndex = 83811;

class BMHHCNGOJOP : public ::System::Object
{
public:
	::IOMBLOPLJAF* BMGHOAPOMMH; // 0x10

	::System::Void _ctor(::IOMBLOPLJAF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IOMBLOPLJAF*))((::PBYTE)hIl2Cpp + BMHHCNGOJOP__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}
};
