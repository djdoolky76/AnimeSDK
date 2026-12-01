#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_MJMBLLPBJKH_CMJPBIDFDEA_OFFSET UNITYSDK_OFFSET(0x19B87D10)
#define EJAEHANNAKD_MJMBLLPBJKH__CTOR_OFFSET UNITYSDK_OFFSET(0x19B87D00)

inline static constexpr unsigned int EJAEHANNAKD_MJMBLLPBJKH_TypeDefinitionIndex = 40708;

class EJAEHANNAKD_MJMBLLPBJKH : public ::System::Object
{
public:
	::UnityEngine::Vector2 GFPIMAHILPA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_MJMBLLPBJKH__CTOR_OFFSET))(this);
	}

	::System::Void CMJPBIDFDEA(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_MJMBLLPBJKH_CMJPBIDFDEA_OFFSET))(this, PHHDCIKMJBO);
	}
};
