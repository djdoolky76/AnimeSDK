#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_CAMERACONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x72978D0)
#define MIHOYO_HYG_HYGCONSTANTS_CAMERACONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_CameraConstants_TypeDefinitionIndex = 36852;

	class HYGConstants_CameraConstants : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask dressUpDetectorMask; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CAMERACONSTANTS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CAMERACONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
