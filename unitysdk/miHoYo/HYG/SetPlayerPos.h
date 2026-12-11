#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_SETPLAYERPOS_UPDATE_OFFSET UNITYSDK_OFFSET(0xAE66020)
#define MIHOYO_HYG_SETPLAYERPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xAE66160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetPlayerPos_TypeDefinitionIndex = 5495;

	class SetPlayerPos : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETPLAYERPOS__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETPLAYERPOS_UPDATE_OFFSET))(this);
		}
	};
}
