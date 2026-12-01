#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_FEATUREPOINT_GCEALBHAKJD_OFFSET UNITYSDK_OFFSET(0x147BD100)
#define MOLEMOLE_FEATUREPOINT_JKJJDBLDDJH_OFFSET UNITYSDK_OFFSET(0x147BD0A0)
#define MOLEMOLE_FEATUREPOINT_PGKMKBCKFCL_OFFSET UNITYSDK_OFFSET(0x147BD2F0)
#define MOLEMOLE_FEATUREPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x147BD080)

namespace MoleMole
{
	inline static constexpr unsigned int FeaturePoint_TypeDefinitionIndex = 55393;

	class FeaturePoint : public ::System::Object
	{
	public:
		::System::Single minAngle; // 0x10
		::System::Single maxAngle; // 0x14
		::UnityEngine::Transform* pointTransform; // 0x18
		::UnityEngine::Vector3 pointTransformOffset; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FEATUREPOINT__CTOR_OFFSET))(this);
		}

		::System::Void JKJJDBLDDJH(::UnityEngine::Vector3 LDCDPCEBKHL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_FEATUREPOINT_JKJJDBLDDJH_OFFSET))(this, LDCDPCEBKHL);
		}

		::UnityEngine::Vector3 GCEALBHAKJD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FEATUREPOINT_GCEALBHAKJD_OFFSET))(this);
		}

		::System::Boolean PGKMKBCKFCL(::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_FEATUREPOINT_PGKMKBCKFCL_OFFSET))(this, LHCBBLIBCLL);
		}
	};
}
