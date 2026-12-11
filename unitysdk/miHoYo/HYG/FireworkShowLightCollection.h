#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }

#define MIHOYO_HYG_FIREWORKSHOWLIGHTCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA452190)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FireworkShowLightCollection_TypeDefinitionIndex = 24911;

	class FireworkShowLightCollection : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Light*>* PCFireworkLights; // 0x20
		::UnityEngine::Light* MobileFireworkLight; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FIREWORKSHOWLIGHTCOLLECTION__CTOR_OFFSET))(this);
		}
	};
}
