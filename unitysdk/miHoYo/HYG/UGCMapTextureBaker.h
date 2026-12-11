#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_UGCMAPTEXTUREBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D4F40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCMapTextureBaker_TypeDefinitionIndex = 18793;

	class UGCMapTextureBaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKER__CTOR_OFFSET))(this);
		}
	};
}
