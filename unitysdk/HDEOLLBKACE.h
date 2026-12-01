#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALMMJBOOOJL;
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define HDEOLLBKACE_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1302DDE0)
#define HDEOLLBKACE__CTOR_OFFSET UNITYSDK_OFFSET(0x1302DDD0)

inline static constexpr unsigned int HDEOLLBKACE_TypeDefinitionIndex = 77512;

class HDEOLLBKACE : public ::System::Object
{
public:
	::UnityEngine::GameObject* JEBIEBCGDOK; // 0x10
	::UnityEngine::Collider* HIPJEHFAEGO; // 0x18
	::ALMMJBOOOJL* OBDJGICIMAA; // 0x20
	::System::Int32 BACCOAHMOAH; // 0x28
	::System::Boolean HJJNGFKOHAJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEOLLBKACE__CTOR_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEOLLBKACE_MBBDDIBOEDL_OFFSET))(this);
	}
};
