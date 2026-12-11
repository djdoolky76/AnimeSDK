#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation::ArtDev { class ArtDevActorConfig; }

#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB375EE0)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP_REFRESH_OFFSET UNITYSDK_OFFSET(0xB3760B0)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB375FF0)

namespace miHoYo::HYG::DOAnimation::ArtDev
{
	inline static constexpr unsigned int ArtDevActorGroup_TypeDefinitionIndex = 7252;

	class ArtDevActorGroup : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorConfig* mainActor; // 0x10
		::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorConfig* InteractableActor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORGROUP_REFRESH_OFFSET))(this);
		}
	};
}
