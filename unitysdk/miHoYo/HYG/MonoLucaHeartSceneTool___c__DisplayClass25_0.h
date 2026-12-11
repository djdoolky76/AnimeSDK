#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class MonoLucaHeartSceneTool; }

#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8DA8880)
#define MIHOYO_HYG_MONOLUCAHEARTSCENETOOL___C__DISPLAYCLASS25_0__SETLUCAPREFAB_B__0_OFFSET UNITYSDK_OFFSET(0x8DA9DD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLucaHeartSceneTool___c__DisplayClass25_0_TypeDefinitionIndex = 21270;

	class MonoLucaHeartSceneTool___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MonoLucaHeartSceneTool* __4__this; // 0x10
		::System::Int32 trackIndex; // 0x18
		::System::Int32 slotIndex; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetLucaPrefab_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTSCENETOOL___C__DISPLAYCLASS25_0__SETLUCAPREFAB_B__0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
