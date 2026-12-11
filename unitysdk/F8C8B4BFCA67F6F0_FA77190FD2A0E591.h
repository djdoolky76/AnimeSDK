#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define F8C8B4BFCA67F6F0_FA77190FD2A0E591__CTOR_OFFSET UNITYSDK_OFFSET(0xCC70200)

inline static constexpr unsigned int F8C8B4BFCA67F6F0_FA77190FD2A0E591_TypeDefinitionIndex = 15794;

class F8C8B4BFCA67F6F0_FA77190FD2A0E591 : public ::System::Object
{
public:
	::UnityEngine::GameObject* F3C3ABE8049245F1; // 0x10
	::UnityEngine::Material* A9DEF58CBBA5536E; // 0x18
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C8B4BFCA67F6F0_FA77190FD2A0E591__CTOR_OFFSET))(this);
	}
};
