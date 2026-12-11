#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define E365DE084C02FD3C_BB2C37171684E326__CTOR_OFFSET UNITYSDK_OFFSET(0xB8DAB30)

inline static constexpr unsigned int E365DE084C02FD3C_BB2C37171684E326_TypeDefinitionIndex = 9344;

class E365DE084C02FD3C_BB2C37171684E326 : public ::System::Object
{
public:
	::F14153724FBB4353* F4B6F80C5BA7AE4C; // 0x10
	::UnityEngine::Material* A9DEF58CBBA5536E; // 0x18
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x20
	::UnityEngine::GameObject* F3C3ABE8049245F1; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E365DE084C02FD3C_BB2C37171684E326__CTOR_OFFSET))(this);
	}
};
