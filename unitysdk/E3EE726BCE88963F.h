#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define E3EE726BCE88963F_F547B8DE37060E5A_OFFSET UNITYSDK_OFFSET(0x881CA20)

inline static constexpr unsigned int E3EE726BCE88963F_TypeDefinitionIndex = 19314;

class E3EE726BCE88963F : public ::System::Object
{
public:
	static ::System::Boolean F547B8DE37060E5A(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E3EE726BCE88963F_F547B8DE37060E5A_OFFSET))(BE688BEEBC74A929);
	}
};
