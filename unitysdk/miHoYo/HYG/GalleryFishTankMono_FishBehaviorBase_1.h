#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_FishBehaviorBase_1_TypeDefinitionIndex = 15164;

	template <typename T>
	class GalleryFishTankMono_FishBehaviorBase_1 : public ::System::Object
	{
	public:
		static T* StaticGet__instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_FishBehaviorBase_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::UnityEngine::Vector2 _Cd_k__BackingField; // 0x0
		::UnityEngine::Vector2 _Duration_k__BackingField; // 0x0
	};
}
