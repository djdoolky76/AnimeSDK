#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC441090)
#define MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC440ED0)
#define MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4411A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GrassGlobalHeightGradientSetter_TypeDefinitionIndex = 12946;

	class GrassGlobalHeightGradientSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean heightGradientOverride; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::Texture2D* heightGradientTexture1; // 0x28
		::UnityEngine::Texture2D* heightGradientTexture2; // 0x30
		::System::Boolean variantOverride; // 0x38
		::System::Byte _padding1[0x7];
		::UnityEngine::Texture2D* variantTexture; // 0x40
		::System::Single heightGradientStartHeight; // 0x48
		::System::Single heightGradientEndHeight; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRASSGLOBALHEIGHTGRADIENTSETTER_ONDISABLE_OFFSET))(this);
		}
	};
}
