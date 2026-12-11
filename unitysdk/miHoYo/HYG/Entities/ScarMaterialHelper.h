#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_SCARMATERIALHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA408060)
#define MIHOYO_HYG_ENTITIES_SCARMATERIALHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA408160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ScarMaterialHelper_TypeDefinitionIndex = 24819;

	class ScarMaterialHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ScarMaterialTrans; // 0x20
		::UnityEngine::Vector3 typeAScarScale; // 0x28
		::UnityEngine::Vector3 typeBScarScale; // 0x34
		::UnityEngine::Vector3 hugeScarScale; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCARMATERIALHELPER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCARMATERIALHELPER_AWAKE_OFFSET))(this);
		}
	};
}
