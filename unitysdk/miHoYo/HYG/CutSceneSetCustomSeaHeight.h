#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_APPLY_OFFSET UNITYSDK_OFFSET(0xCFB7770)
#define MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCFB78A0)
#define MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCFB76D0)
#define MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB76B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CutSceneSetCustomSeaHeight_TypeDefinitionIndex = 17067;

	class CutSceneSetCustomSeaHeight : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENESETCUSTOMSEAHEIGHT_APPLY_OFFSET))(this);
		}
	};
}
