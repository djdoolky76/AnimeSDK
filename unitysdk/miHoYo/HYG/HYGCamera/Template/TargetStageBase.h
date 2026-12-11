#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_TARGETSTAGEBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4977C0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_TARGETSTAGEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4977B0)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int TargetStageBase_TypeDefinitionIndex = 7549;

	class TargetStageBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_TARGETSTAGEBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_TARGETSTAGEBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
