#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7711F0)
#define MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7710F0)
#define MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB770E40)
#define MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7711D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int IgnoreParentScale_TypeDefinitionIndex = 8700;

	class IgnoreParentScale : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IGNOREPARENTSCALE_ONDISABLE_OFFSET))(this);
		}
	};
}
