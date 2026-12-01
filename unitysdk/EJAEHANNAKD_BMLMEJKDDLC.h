#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_BMLMEJKDDLC_IACDEOIGBEE_OFFSET UNITYSDK_OFFSET(0x19B87CF0)
#define EJAEHANNAKD_BMLMEJKDDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x19B87CE0)

inline static constexpr unsigned int EJAEHANNAKD_BMLMEJKDDLC_TypeDefinitionIndex = 40709;

class EJAEHANNAKD_BMLMEJKDDLC : public ::System::Object
{
public:
	::UnityEngine::Vector2 NEJKNKPBPID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_BMLMEJKDDLC__CTOR_OFFSET))(this);
	}

	::System::Void IACDEOIGBEE(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_BMLMEJKDDLC_IACDEOIGBEE_OFFSET))(this, PHHDCIKMJBO);
	}
};
