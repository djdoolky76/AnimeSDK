#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class BHJJFDGDALP;
class NPMDJLIFFLE;
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOMORPHBALLATTACHPOINTS_PLIFCFMGHDD_OFFSET UNITYSDK_OFFSET(0x12ABF130)
#define MOLEMOLE_MONOMORPHBALLATTACHPOINTS_STARTATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0x12ABF020)
#define MOLEMOLE_MONOMORPHBALLATTACHPOINTS_STOPATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0x12ABF600)
#define MOLEMOLE_MONOMORPHBALLATTACHPOINTS_UPDATEATTACHPOINTS_OFFSET UNITYSDK_OFFSET(0x12ABF670)
#define MOLEMOLE_MONOMORPHBALLATTACHPOINTS__CTOR_OFFSET UNITYSDK_OFFSET(0x12AC0130)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMorphBallAttachPoints_TypeDefinitionIndex = 92786;

	class MonoMorphBallAttachPoints : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NPMDJLIFFLE* EFNINCMKMIM; // 0x18
		::BHJJFDGDALP* NAOOOENCEPE; // 0x20
		::UnityEngine::Transform* ECJGMKLFFFG; // 0x28
		::UnityEngine::Transform* IDIMOMHDFCB; // 0x30
		::UnityEngine::Transform* AHFEAINLNDP; // 0x38
		::UnityEngine::Quaternion DJOGOHHJJPB; // 0x40
		::System::Single _directionRotationDamping; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMORPHBALLATTACHPOINTS__CTOR_OFFSET))(this);
		}

		::System::Void StartAttachPoints(::NPMDJLIFFLE* HFPALBLPPOO, ::BHJJFDGDALP* PIKAHOCNEKC)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::BHJJFDGDALP*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMORPHBALLATTACHPOINTS_STARTATTACHPOINTS_OFFSET))(this, HFPALBLPPOO, PIKAHOCNEKC);
		}

		::System::Void StopAttachPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMORPHBALLATTACHPOINTS_STOPATTACHPOINTS_OFFSET))(this);
		}

		::System::Void UpdateAttachPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMORPHBALLATTACHPOINTS_UPDATEATTACHPOINTS_OFFSET))(this);
		}

		::System::Void PLIFCFMGHDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMORPHBALLATTACHPOINTS_PLIFCFMGHDD_OFFSET))(this);
		}
	};
}
