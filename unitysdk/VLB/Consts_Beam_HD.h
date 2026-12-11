#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"

#define VLB_CONSTS_BEAM_HD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363200)

namespace VLB
{
	inline static constexpr unsigned int Consts_Beam_HD_TypeDefinitionIndex = 59075;

	class Consts_Beam_HD : public ::System::Object
	{
	public:
		static ::VLB::MinMaxRangeFloat* StaticGet_JitteringLerpRange()
		{
			return (::VLB::MinMaxRangeFloat*)Il2CppClass::FromTypeDefinitionIndex(Consts_Beam_HD_TypeDefinitionIndex)->GetStaticField(0xD034, 1);
		}
		// static const ::VLB::AttenuationEquationHD AttenuationEquationDefault = 0x1; // 0x0
		// static const ::System::Single SideSoftnessDefault; // 0x0
		// static const ::System::Single SideSoftnessMin; // 0x0
		// static const ::System::Single SideSoftnessMax; // 0x0
		// static const ::System::Single JitteringFactorDefault; // 0x0
		// static const ::System::Single JitteringFactorMin; // 0x0
		// static const ::System::Int32 JitteringFrameRateDefault = 0x3C; // 0x0
		// static const ::System::Int32 JitteringFrameRateMin = 0x0; // 0x0
		// static const ::System::Int32 JitteringFrameRateMax = 0x78; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_BEAM_HD__CCTOR_OFFSET))();
		}
	};
}
