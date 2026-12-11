#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class FishingRod; }

#define MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_GET_ROD_OFFSET UNITYSDK_OFFSET(0xB7A8A50)
#define MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7A8AB0)
#define MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7A8B60)
#define MIHOYO_HYG_ENTITIES_FISHINGRODOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A8A20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingRodObj_TypeDefinitionIndex = 8790;

	class FishingRodObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* yuxianA; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* yuxianB; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* yuxianRenderers; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* yupiaoRenderers; // 0x38
		::UnityEngine::Transform* yupiao; // 0x40
		::UnityEngine::GameObject* yupiaoRender; // 0x48
		::miHoYo::HYG::Entities::FishingRod* _rod; // 0x50
		::System::Single durationGetFishBegin; // 0x58
		::System::Single durationGetFish; // 0x5C
		::System::Single durationBegin; // 0x60
		::System::Single duration; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGRODOBJ__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::FishingRod* get_Rod()
		{
			return ((::miHoYo::HYG::Entities::FishingRod*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_GET_ROD_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGRODOBJ_ONENABLE_OFFSET))(this);
		}
	};
}
