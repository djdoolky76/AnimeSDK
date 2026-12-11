#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA246BF0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIPrefabMapConfig_TypeDefinitionIndex = 24277;

	class UIPrefabMapConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* UIRootPrefab; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* windows; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG__CTOR_OFFSET))(this);
		}
	};
}
