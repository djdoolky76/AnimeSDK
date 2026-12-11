#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_SingletonBase_1_TypeDefinitionIndex = 15176;

	template <typename T>
	class GalleryFishTankMono_SingletonBase_1 : public ::System::Object
	{
	public:
		static T* StaticGet__instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono_SingletonBase_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
