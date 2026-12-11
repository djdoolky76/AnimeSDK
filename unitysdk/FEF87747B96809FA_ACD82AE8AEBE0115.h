#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define FEF87747B96809FA_ACD82AE8AEBE0115__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E8870)

inline static constexpr unsigned int FEF87747B96809FA_ACD82AE8AEBE0115_TypeDefinitionIndex = 25135;

class FEF87747B96809FA_ACD82AE8AEBE0115 : public ::System::Object
{
public:
	::UnityEngine::GameObject* F3C3ABE8049245F1; // 0x10
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x18
	::UnityEngine::Material* A9DEF58CBBA5536E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEF87747B96809FA_ACD82AE8AEBE0115__CTOR_OFFSET))(this);
	}
};
