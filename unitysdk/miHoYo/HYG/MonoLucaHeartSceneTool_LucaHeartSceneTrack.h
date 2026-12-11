#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LUCAHEARTSCENETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8DA9D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLucaHeartSceneTool_LucaHeartSceneTrack_TypeDefinitionIndex = 21269;

	class MonoLucaHeartSceneTool_LucaHeartSceneTrack : public ::System::Object
	{
	public:
		::UnityEngine::Transform* trackTrans; // 0x10
		::UnityEngine::Transform* selectTrackTrans; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* slots; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL_LUCAHEARTSCENETRACK__CTOR_OFFSET))(this);
		}
	};
}
