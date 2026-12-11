#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SmartSphereCamera;
class SmartSphereLevelUpParam;
class SmartSphereLight;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_NPCSPHERELANDBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD339960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandBinder_TypeDefinitionIndex = 18125;

	class NPCSphereLandBinder : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* planetPoint; // 0x20
		::UnityEngine::GameObject* hideObj; // 0x28
		::UnityEngine::Transform* externalRotObj; // 0x30
		::System::Single yawSensitivity; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::SmartSphereCamera*>* cameras; // 0x40
		::System::Collections::Generic::List_1<::SmartSphereLight*>* lightPrefabs; // 0x48
		::UnityEngine::GameObject* modelLightObj; // 0x50
		::SmartSphereLevelUpParam* levelUpParam; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELANDBINDER__CTOR_OFFSET))(this);
		}
	};
}
