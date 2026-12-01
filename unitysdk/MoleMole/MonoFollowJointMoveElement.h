#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x147ED720)
#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_GETBACKDISTANCE_OFFSET UNITYSDK_OFFSET(0x147EDEB0)
#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_GETFRONTDISTANCE_OFFSET UNITYSDK_OFFSET(0x147EDD20)
#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_SET_OFFSET UNITYSDK_OFFSET(0x147ED2A0)
#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_UPDATEKINEMATICELEMENTS_OFFSET UNITYSDK_OFFSET(0x147ECA60)
#define MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147EE040)

namespace MoleMole
{
	inline static constexpr unsigned int MonoFollowJointMoveElement_TypeDefinitionIndex = 45153;

	class MonoFollowJointMoveElement : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::MoleMole::MonoFollowJointMoveElement*>* elements; // 0x18
		::UnityEngine::Transform* Point1; // 0x20
		::UnityEngine::Transform* Point2; // 0x28
		::UnityEngine::Transform* Point3; // 0x30
		::UnityEngine::Vector3 JEABEKLGJIP; // 0x38
		::UnityEngine::Vector3 FMCICIJMJCC; // 0x44
		::System::Single KODELEGBLBE; // 0x50
		::System::Single AJINOCCPDIN; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void UpdateKinematicElements(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_UPDATEKINEMATICELEMENTS_OFFSET))(this, NHMCDKOOAEJ);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_AWAKE_OFFSET))(this);
		}

		::System::Void Set(::UnityEngine::Vector3 JLJLDMHBPMP, ::UnityEngine::Vector3 KDGLIEKCDJB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_SET_OFFSET))(this, JLJLDMHBPMP, KDGLIEKCDJB);
		}

		::System::Single GetFrontDistance(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
		{
			return ((::System::Single(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_GETFRONTDISTANCE_OFFSET))(this, NHMCDKOOAEJ);
		}

		::System::Single GetBackDistance(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
		{
			return ((::System::Single(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFOLLOWJOINTMOVEELEMENT_GETBACKDISTANCE_OFFSET))(this, NHMCDKOOAEJ);
		}
	};
}
