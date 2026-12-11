#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SMARTSPHEREGROWTHSTAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9357C0)

inline static constexpr unsigned int SmartSphereGrowthStage_TypeDefinitionIndex = 3615;

class SmartSphereGrowthStage : public ::System::Object
{
public:
	::UnityEngine::Vector2 levelInternal; // 0x10
	::UnityEngine::Transform* aqiRoot; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* objects; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHEREGROWTHSTAGE__CTOR_OFFSET))(this);
	}
};
