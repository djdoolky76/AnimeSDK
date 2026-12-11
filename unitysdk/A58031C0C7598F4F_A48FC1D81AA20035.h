#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ParticleVfxBakeCache; }

#define A58031C0C7598F4F_A48FC1D81AA20035_FA7CF1FF060380A7_OFFSET UNITYSDK_OFFSET(0xD2D5570)
#define A58031C0C7598F4F_A48FC1D81AA20035__CTOR_OFFSET UNITYSDK_OFFSET(0xD2D46E0)

inline static constexpr unsigned int A58031C0C7598F4F_A48FC1D81AA20035_TypeDefinitionIndex = 17944;

class A58031C0C7598F4F_A48FC1D81AA20035 : public ::System::Object
{
public:
	::miHoYo::HYG::ParticleVfxBakeCache* EA5FCA61FB827CDF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A58031C0C7598F4F_A48FC1D81AA20035__CTOR_OFFSET))(this);
	}

	::System::Void FA7CF1FF060380A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A58031C0C7598F4F_A48FC1D81AA20035_FA7CF1FF060380A7_OFFSET))(this);
	}
};
