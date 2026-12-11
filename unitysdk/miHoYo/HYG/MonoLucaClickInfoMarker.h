#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MONOLUCACLICKINFOMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2967F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLucaClickInfoMarker_TypeDefinitionIndex = 6920;

	class MonoLucaClickInfoMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean bTrack; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 TrackIndex; // 0x24
		::System::UInt32 SlotIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCACLICKINFOMARKER__CTOR_OFFSET))(this);
		}
	};
}
