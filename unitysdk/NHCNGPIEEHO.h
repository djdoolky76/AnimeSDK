#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NHCNGPIEEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x140E0AC0)

inline static constexpr unsigned int NHCNGPIEEHO_TypeDefinitionIndex = 90347;

class NHCNGPIEEHO : public ::System::Object
{
public:
	::System::Int32 JNLKHNMEPEO; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCNGPIEEHO__CTOR_OFFSET))(this);
	}
};
