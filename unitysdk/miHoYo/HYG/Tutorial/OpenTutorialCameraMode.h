#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF848B0)
#define MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE_INVOKE_OFFSET UNITYSDK_OFFSET(0xAF84950)
#define MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF84A10)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int OpenTutorialCameraMode_TypeDefinitionIndex = 5670;

	class OpenTutorialCameraMode : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENTUTORIALCAMERAMODE_INVOKE_OFFSET))(this);
		}
	};
}
