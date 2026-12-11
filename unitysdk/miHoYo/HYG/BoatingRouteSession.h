#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BoatingClientPhase.h"

#define MIHOYO_HYG_BOATINGROUTESESSION_GETIMPRESSIONBYUID_OFFSET UNITYSDK_OFFSET(0xB5018D0)
#define MIHOYO_HYG_BOATINGROUTESESSION_ISPLAYERLEFT_OFFSET UNITYSDK_OFFSET(0xB501810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoatingRouteSession_TypeDefinitionIndex = 7718;

	struct alignas(4) BoatingRouteSession
	{
		::System::UInt32 RouteId; // 0x10
		::System::UInt32 UidA; // 0x14
		::System::UInt32 UidB; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 BoatGuid; // 0x20
		::miHoYo::HYG::BoatingClientPhase ClientPhase; // 0x28
		::System::Single QueueDelaySeconds; // 0x2C
		::System::UInt32 ImpressionA; // 0x30
		::System::UInt32 ImpressionB; // 0x34
		::System::UInt32 ConstellationId; // 0x38
		::System::Boolean PlayerALeft; // 0x3C
		::System::Boolean PlayerBLeft; // 0x3D

		::System::Boolean IsPlayerLeft(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTESESSION_ISPLAYERLEFT_OFFSET))(this, AADD0D3A1538740E);
		}

		::System::UInt32 GetImpressionByUid(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOATINGROUTESESSION_GETIMPRESSIONBYUID_OFFSET))(this, AADD0D3A1538740E);
		}
	};
}
