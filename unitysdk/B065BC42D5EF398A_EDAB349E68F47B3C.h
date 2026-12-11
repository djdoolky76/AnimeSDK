#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define B065BC42D5EF398A_EDAB349E68F47B3C_EC38DD51E02BA2F2_OFFSET UNITYSDK_OFFSET(0x8D7BBE0)
#define B065BC42D5EF398A_EDAB349E68F47B3C__CTOR_OFFSET UNITYSDK_OFFSET(0x8D7AB10)

inline static constexpr unsigned int B065BC42D5EF398A_EDAB349E68F47B3C_TypeDefinitionIndex = 21200;

class B065BC42D5EF398A_EDAB349E68F47B3C : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B065BC42D5EF398A_EDAB349E68F47B3C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 EC38DD51E02BA2F2()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B065BC42D5EF398A_EDAB349E68F47B3C_EC38DD51E02BA2F2_OFFSET))(this);
	}
};
