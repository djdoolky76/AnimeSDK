#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFJBKAGPMEA.h"
#include "unitysdk/MoleMole/IMonoModelShapeElement.h"
#include "unitysdk/ONMLKGHBGEE.h"
#include "unitysdk/EBFOFMAHGGK.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOMODELSINGLEBONECAPSULE_ELOAGHCPLMG_OFFSET UNITYSDK_OFFSET(0x1188BA70)
#define MOLEMOLE_MONOMODELSINGLEBONECAPSULE_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x1188B450)
#define MOLEMOLE_MONOMODELSINGLEBONECAPSULE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1188B460)
#define MOLEMOLE_MONOMODELSINGLEBONECAPSULE__CTOR_OFFSET UNITYSDK_OFFSET(0x1188BA60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoModelSingleBoneCapsule_TypeDefinitionIndex = 82385;

	class MonoModelSingleBoneCapsule : public ::MoleMole::IMonoModelShapeElement
	{
	public:
		::UnityEngine::Transform* bone; // 0x10
		::ONMLKGHBGEE direction; // 0x18
		::System::Single boneOffset; // 0x1C
		::System::Single height; // 0x20
		::System::Single radius; // 0x24
		::EFJBKAGPMEA flag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSINGLEBONECAPSULE__CTOR_OFFSET))(this);
		}

		::EFJBKAGPMEA get_Flag()
		{
			return ((::EFJBKAGPMEA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSINGLEBONECAPSULE_GET_FLAG_OFFSET))(this);
		}

		::EBFOFMAHGGK get_Shape()
		{
			return ((::EBFOFMAHGGK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSINGLEBONECAPSULE_GET_SHAPE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 ELOAGHCPLMG(::UnityEngine::Transform* FFGLCNJBEHC, ::ONMLKGHBGEE NNHAAHELAIG)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*, ::ONMLKGHBGEE))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSINGLEBONECAPSULE_ELOAGHCPLMG_OFFSET))(FFGLCNJBEHC, NNHAAHELAIG);
		}
	};
}
