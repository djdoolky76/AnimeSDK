#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KFEDHOJNBHG.h"

#define JCAKOFEKDOK_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x14861720)
#define JCAKOFEKDOK__CTOR_OFFSET UNITYSDK_OFFSET(0x14861710)

inline static constexpr unsigned int JCAKOFEKDOK_TypeDefinitionIndex = 43367;

class JCAKOFEKDOK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAKOFEKDOK__CTOR_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + JCAKOFEKDOK_CLGJDFILACJ_OFFSET))(this, IPLFPALKGGO);
	}
};
