#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BRGArchetypeLightweight_B167E4B97F6BF4EF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectCellVisualState.h"

namespace UnityEngine { class GameObject; }

#define F3FCF1B965F99AF6_AFF5B9B9829AE73B__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D4C10)

inline static constexpr unsigned int F3FCF1B965F99AF6_AFF5B9B9829AE73B_TypeDefinitionIndex = 23788;

class F3FCF1B965F99AF6_AFF5B9B9829AE73B : public ::System::Object
{
public:
	::BRGArchetypeLightweight_B167E4B97F6BF4EF FE806CA3C78E8D3D; // 0x10
	::UnityEngine::GameObject* A09CADC911629803; // 0x28
	::BRGArchetypeLightweight_B167E4B97F6BF4EF FE2E54544EB46CE5; // 0x30
	::miHoYo::HYG::Entities::AreaSelectCellVisualState E40B773CEA668945; // 0x48
	::System::Boolean FD7C0578E64295A3; // 0x4C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2Int ACBBCB024B9F8386; // 0x50
	::UnityEngine::Vector2Int EECE1EAE7825AB22; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FCF1B965F99AF6_AFF5B9B9829AE73B__CTOR_OFFSET))(this);
	}
};
