#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define FAAFDAE29B9D734E_ED00E3A9FFC69EEF__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC6B40)

inline static constexpr unsigned int FAAFDAE29B9D734E_ED00E3A9FFC69EEF_TypeDefinitionIndex = 10471;

class FAAFDAE29B9D734E_ED00E3A9FFC69EEF : public ::System::Object
{
public:
	::UnityEngine::GameObject* BE688BEEBC74A929; // 0x10
	::UnityEngine::MeshRenderer* ABBB046632CD3D1C; // 0x18
	::UnityEngine::MeshFilter* FA00466A31C670DA; // 0x20
	::UnityEngine::Mesh* FBF4E8A1CD158FF6; // 0x28
	::UnityEngine::Mesh* B72EA40D1E09A21A; // 0x30
	::UnityEngine::MeshFilter* BBC1F0332BAA836F; // 0x38
	::UnityEngine::MeshRenderer* F0184B1F7D487508; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAFDAE29B9D734E_ED00E3A9FFC69EEF__CTOR_OFFSET))(this);
	}
};
