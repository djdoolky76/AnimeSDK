#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneNpcContentType.h"

#define MIHOYO_HYG_CUTSCENENPCMOUNTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAD89930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CutsceneNpcMountPoint_TypeDefinitionIndex = 5115;

	class CutsceneNpcMountPoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Cutscene::CutsceneNpcContentType contentType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENENPCMOUNTPOINT__CTOR_OFFSET))(this);
		}
	};
}
