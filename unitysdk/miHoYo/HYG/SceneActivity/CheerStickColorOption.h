#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCENEACTIVITY_CHEERSTICKCOLOROPTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2C5BA0)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSTICKCOLOROPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C5B90)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int CheerStickColorOption_TypeDefinitionIndex = 17911;

	class CheerStickColorOption : public ::System::Object
	{
	public:
		::System::UInt32 colorId; // 0x10
		::UnityEngine::Color emissionColor; // 0x14
		::System::Single emissionIntensity; // 0x24
		::System::Single emissionSaturation; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSTICKCOLOROPTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSTICKCOLOROPTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
