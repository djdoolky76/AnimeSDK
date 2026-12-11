#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }

#define BE8E0DB0E6A3F897_FB9ABDB4CB496B60__CTOR_OFFSET UNITYSDK_OFFSET(0xC0E8E40)

inline static constexpr unsigned int BE8E0DB0E6A3F897_FB9ABDB4CB496B60_TypeDefinitionIndex = 11542;

struct alignas(8) BE8E0DB0E6A3F897_FB9ABDB4CB496B60
{
	::System::UInt32 AD78B7B722314821; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Audio::AudioPlayCarrierAsset* EF2C4ED5E0563A4B; // 0x18
	::System::Single F0B492AE67BA06D3; // 0x20

	::System::Void _ctor(::System::UInt32 AD78B7B722314821, ::miHoYo::HYG::Audio::AudioPlayCarrierAsset* EF2C4ED5E0563A4B, ::System::Single F0B492AE67BA06D3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Audio::AudioPlayCarrierAsset*, ::System::Single))((::PBYTE)hIl2Cpp + BE8E0DB0E6A3F897_FB9ABDB4CB496B60__CTOR_OFFSET))(this, AD78B7B722314821, EF2C4ED5E0563A4B, F0B492AE67BA06D3);
	}
};
