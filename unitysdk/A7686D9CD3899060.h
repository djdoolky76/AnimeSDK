#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFE1F53DEDC46F63.h"

namespace miHoYo::HYG::Entities { class TransformMixinConfig; }

#define A7686D9CD3899060_A2DCA9F6FA2FE75D_OFFSET UNITYSDK_OFFSET(0xC86CA80)
#define A7686D9CD3899060_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC86C5F0)
#define A7686D9CD3899060_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC86CAF0)
#define A7686D9CD3899060__CTOR_OFFSET UNITYSDK_OFFSET(0xC86CAE0)

inline static constexpr unsigned int A7686D9CD3899060_TypeDefinitionIndex = 14577;

class A7686D9CD3899060 : public ::FFE1F53DEDC46F63
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7686D9CD3899060__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7686D9CD3899060_EA738FEEACA41080_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::TransformMixinConfig* A2DCA9F6FA2FE75D()
	{
		return ((::miHoYo::HYG::Entities::TransformMixinConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7686D9CD3899060_A2DCA9F6FA2FE75D_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7686D9CD3899060_FA5239CF636D2EA7_OFFSET))(this);
	}
};
