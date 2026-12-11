#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_CLOUDGAMEGRAPHICSSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x6A63190)

namespace miHoYo
{
	inline static constexpr unsigned int CloudGameGraphicsSetting_TypeDefinitionIndex = 33040;

	class CloudGameGraphicsSetting : public ::System::Object
	{
	public:
		::System::Int32 FPS; // 0x10
		::System::Boolean EnableVSync; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single RenderScale; // 0x18
		::System::Int32 ResolutionQuality; // 0x1C
		::System::Int32 ShadowQuality; // 0x20
		::System::Int32 LightQuality; // 0x24
		::System::Int32 CharacterQuality; // 0x28
		::System::Int32 EnvDetailQuality; // 0x2C
		::System::Int32 ReflectionQuality; // 0x30
		::System::Int32 SFXQuality; // 0x34
		::System::Int32 BloomQuality; // 0x38
		::System::Int32 AAMode; // 0x3C
		::System::Int32 MasterTextureLimit; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_CLOUDGAMEGRAPHICSSETTING__CTOR_OFFSET))(this);
		}
	};
}
