#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_MOVEEFFECTPARAMSPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2C2E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MoveEffectParamsPreset_TypeDefinitionIndex = 21477;

	class MoveEffectParamsPreset : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 offset; // 0x10
		::System::Single leftfeetoffset; // 0x1C
		::System::Single rightfeetoffset; // 0x20
		::System::UInt32 baseFootTypeId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MOVEEFFECTPARAMSPRESET__CTOR_OFFSET))(this);
		}
	};
}
