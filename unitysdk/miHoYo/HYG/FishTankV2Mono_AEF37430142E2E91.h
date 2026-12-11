#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKV2MONO_AEF37430142E2E91__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_AEF37430142E2E91_TypeDefinitionIndex = 19262;

	class FishTankV2Mono_AEF37430142E2E91 : public ::System::Object
	{
	public:
		::System::String* E5BF7136563FAB18; // 0x10
		::System::Int32 A9933F96B203820D; // 0x18
		::System::Single A304563C19C0F5A9; // 0x1C
		::System::UInt32 A798D77589A1327C; // 0x20
		::System::UInt32 BA7F2838F09EBC51; // 0x24
		::UnityEngine::Vector3 AEC8D42E59162A9C; // 0x28
		::System::Int32 E7C82FD2E609B6E8; // 0x34
		::System::Single E593720934ACDA9A; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_AEF37430142E2E91__CTOR_OFFSET))(this);
		}
	};
}
