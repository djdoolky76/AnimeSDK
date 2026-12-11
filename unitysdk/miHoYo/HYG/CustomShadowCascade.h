#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_CUSTOMSHADOWCASCADE_APPLY_OFFSET UNITYSDK_OFFSET(0xD20EE70)
#define MIHOYO_HYG_CUSTOMSHADOWCASCADE__CTOR_OFFSET UNITYSDK_OFFSET(0xD20EE50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomShadowCascade_TypeDefinitionIndex = 17647;

	class CustomShadowCascade : public ::System::Object
	{
	public:
		::System::Single shadowDistance; // 0x10
		::System::Int32 cascadeCount; // 0x14
		::System::Single cascade2Split; // 0x18
		::UnityEngine::Vector2 cascade3Split; // 0x1C
		::UnityEngine::Vector3 cascade4Split; // 0x24
		::System::Single cascadeBorder; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMSHADOWCASCADE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMSHADOWCASCADE_APPLY_OFFSET))(this);
		}
	};
}
