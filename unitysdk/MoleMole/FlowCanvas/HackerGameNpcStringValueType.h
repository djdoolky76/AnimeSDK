#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int HackerGameNpcStringValueType_TypeDefinitionIndex = 64319;

	enum class HackerGameNpcStringValueType : ::System::Int32
	{
		OnDeathBodyEffectKey = 8,
		EntityTag = 11,
		OnDeathEvent = 2,
		OnCreatedEvent = 4,
		OnFeverDamagedEffectKey = 6,
		None = 0,
		OnFeverDeathBodyEffectKey = 9,
		OnBeforeMoveEvent = 3,
		OnDamagedEffectKey = 5,
		OnEscapeEffectKey = 10,
		OnDamagedCameraShakeKey = 7,
		OnDamagedEvent = 1,
	};
}
