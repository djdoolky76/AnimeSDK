#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFJBKAGPMEA.h"
#include "unitysdk/MoleMole/IMonoModelShapeElement.h"
#include "unitysdk/EBFOFMAHGGK.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOMODELTOWBONESCAPSULE_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x134795D0)
#define MOLEMOLE_MONOMODELTOWBONESCAPSULE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x13479160)
#define MOLEMOLE_MONOMODELTOWBONESCAPSULE__CTOR_OFFSET UNITYSDK_OFFSET(0x134795E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoModelTowBonesCapsule_TypeDefinitionIndex = 72730;

	class MonoModelTowBonesCapsule : public ::MoleMole::IMonoModelShapeElement
	{
	public:
		::UnityEngine::Transform* startBone; // 0x10
		::UnityEngine::Transform* endBone; // 0x18
		::System::Single startBoneOffset; // 0x20
		::System::Single endBoneOffset; // 0x24
		::System::Single radius; // 0x28
		::EFJBKAGPMEA flag; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELTOWBONESCAPSULE__CTOR_OFFSET))(this);
		}

		::EBFOFMAHGGK get_Shape()
		{
			return ((::EBFOFMAHGGK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELTOWBONESCAPSULE_GET_SHAPE_OFFSET))(this);
		}

		::EFJBKAGPMEA get_Flag()
		{
			return ((::EFJBKAGPMEA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELTOWBONESCAPSULE_GET_FLAG_OFFSET))(this);
		}
	};
}
