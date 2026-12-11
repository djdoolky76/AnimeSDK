#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainVfxPlayerConfig.h"

namespace System { class String; }

#define FE22E9BC379DDB56__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1FAB0)

inline static constexpr unsigned int FE22E9BC379DDB56_TypeDefinitionIndex = 3778;

class FE22E9BC379DDB56 : public ::miHoYo::HYG::Entities::TrainVfxPlayerConfig
{
public:
	::System::String* F3482A512307C40A; // 0x10
	::System::String* A2272BBCFE790A9E; // 0x18
	::UnityEngine::Vector3 ED42132C24D64987; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE22E9BC379DDB56__CTOR_OFFSET))(this);
	}
};
