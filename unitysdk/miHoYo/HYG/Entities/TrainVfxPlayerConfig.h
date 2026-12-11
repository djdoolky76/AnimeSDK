#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class F08FF315EBD6E62D;
class FAF16CF22B502436;

#define MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG_CREATEVFXPLAYER_OFFSET UNITYSDK_OFFSET(0xCBD22A0)
#define MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD2340)
#define MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD23E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainVfxPlayerConfig_TypeDefinitionIndex = 15616;

	class TrainVfxPlayerConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::FAF16CF22B502436* CreateVfxPlayer(::F08FF315EBD6E62D* F0F6F3F0541E783C)
		{
			return ((::FAF16CF22B502436*(*)(::PVOID, ::F08FF315EBD6E62D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG_CREATEVFXPLAYER_OFFSET))(this, F0F6F3F0541E783C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXPLAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
