#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"

#define VLB_CONSTS_EFFECTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363260)

namespace VLB
{
	inline static constexpr unsigned int Consts_Effects_TypeDefinitionIndex = 59079;

	class Consts_Effects : public ::System::Object
	{
	public:
		static ::VLB::MinMaxRangeFloat* StaticGet_FlickeringDurationDefault()
		{
			return (::VLB::MinMaxRangeFloat*)Il2CppClass::FromTypeDefinitionIndex(Consts_Effects_TypeDefinitionIndex)->GetStaticField(0xD078, 1);
		}
		static ::VLB::MinMaxRangeFloat* StaticGet_PauseDurationDefault()
		{
			return (::VLB::MinMaxRangeFloat*)Il2CppClass::FromTypeDefinitionIndex(Consts_Effects_TypeDefinitionIndex)->GetStaticField(0xD080, 1);
		}
		static ::VLB::MinMaxRangeFloat* StaticGet_IntensityAmplitudeDefault()
		{
			return (::VLB::MinMaxRangeFloat*)Il2CppClass::FromTypeDefinitionIndex(Consts_Effects_TypeDefinitionIndex)->GetStaticField(0xD088, 1);
		}
		// static const ::VLB::EffectAbstractBase_ComponentsToChange ComponentsToChangeDefault = 0x7FFFFFFF; // 0x0
		// static const ::System::Boolean RestoreIntensityOnDisableDefault = 0x1; // 0x0
		// static const ::System::Single FrequencyDefault; // 0x0
		// static const ::System::Boolean PerformPausesDefault = 0x0; // 0x0
		// static const ::System::Boolean RestoreIntensityOnPauseDefault = 0x0; // 0x0
		// static const ::System::Single SmoothingDefault; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_EFFECTS__CCTOR_OFFSET))();
		}
	};
}
