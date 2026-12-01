#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAPOIJJEHKN;

#define EAOOEDEMJAA_KAAHLMOMGBB_BMAPMDJKNJI_OFFSET UNITYSDK_OFFSET(0x16D35FD0)
#define EAOOEDEMJAA_KAAHLMOMGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x16D35FC0)

inline static constexpr unsigned int EAOOEDEMJAA_KAAHLMOMGBB_TypeDefinitionIndex = 70201;

class EAOOEDEMJAA_KAAHLMOMGBB : public ::System::Object
{
public:
	::System::Int32 CGCNECKLAHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_KAAHLMOMGBB__CTOR_OFFSET))(this);
	}

	::System::Boolean BMAPMDJKNJI(::NAPOIJJEHKN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NAPOIJJEHKN*))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_KAAHLMOMGBB_BMAPMDJKNJI_OFFSET))(this, CLNKAKKJGIA);
	}
};
