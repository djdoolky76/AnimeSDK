#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKV2MONO_CURVEVELOCITYTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD5D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_CurveVelocityTimeline_TypeDefinitionIndex = 19259;

	class FishTankV2Mono_CurveVelocityTimeline : public ::System::Object
	{
	public:
		::System::Single periodSeconds; // 0x10
		::System::Int32 lapCount; // 0x14
		::System::Single initialDistance; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* keys; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* integralKeys; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_CURVEVELOCITYTIMELINE__CTOR_OFFSET))(this);
		}
	};
}
