#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SphereCollider; }

#define BFNAJKJCFFJ_CMDNAPKAGJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B55B1B0)
#define BFNAJKJCFFJ_CMDNAPKAGJK_FECKLGGFPNP_OFFSET UNITYSDK_OFFSET(0x1B55B540)
#define BFNAJKJCFFJ_CMDNAPKAGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55B4E0)

inline static constexpr unsigned int BFNAJKJCFFJ_CMDNAPKAGJK_TypeDefinitionIndex = 75236;

class BFNAJKJCFFJ_CMDNAPKAGJK : public ::System::Object
{
public:
	::UnityEngine::GameObject* ANFHLHFFLDN; // 0x10
	::Il2CppArray<::UnityEngine::Collider*>* MFAGKHKNACF; // 0x18
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x20
	::UnityEngine::SphereCollider* CEKEHJDNNHB; // 0x28
	::System::Int32 GHBHAJOEHAN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CMDNAPKAGJK__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CMDNAPKAGJK_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::SphereCollider* FECKLGGFPNP()
	{
		return ((::UnityEngine::SphereCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_CMDNAPKAGJK_FECKLGGFPNP_OFFSET))(this);
	}
};
