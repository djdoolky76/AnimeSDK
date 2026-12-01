#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace System { class EventArgs; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOTESTFOLLOW_AWAKE_OFFSET UNITYSDK_OFFSET(0x1480ED50)
#define MOLEMOLE_MONOTESTFOLLOW_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1480F1A0)
#define MOLEMOLE_MONOTESTFOLLOW_IFNJMFPGHGE_OFFSET UNITYSDK_OFFSET(0x1480F660)
#define MOLEMOLE_MONOTESTFOLLOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1480F480)
#define MOLEMOLE_MONOTESTFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1480F600)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTestFollow_TypeDefinitionIndex = 76220;

	class MonoTestFollow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* target; // 0x18
		::UnityEngine::Vector3 FEFLDILBLMD; // 0x20
		::UnityEngine::Vector3 CBEFINCNMDF; // 0x2C
		::DG::Tweening::Tween* NBPBGCGELBG; // 0x38
		::System::Boolean hasDamping; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single dampingTime; // 0x44
		::System::Boolean LDHPNDIOECC; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTESTFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTESTFOLLOW_AWAKE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTESTFOLLOW_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTESTFOLLOW_ONDESTROY_OFFSET))(this);
		}

		::System::Void IFNJMFPGHGE(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTESTFOLLOW_IFNJMFPGHGE_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
