#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VLB/EffectAbstractBase.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"

namespace System::Collections { class IEnumerator; }

#define VLB_EFFECTFLICKER_COCHANGEINTENSITY_OFFSET UNITYSDK_OFFSET(0x1535B220)
#define VLB_EFFECTFLICKER_COFLICKER_OFFSET UNITYSDK_OFFSET(0x1535B2A0)
#define VLB_EFFECTFLICKER_COUPDATE_OFFSET UNITYSDK_OFFSET(0x1535B1C0)
#define VLB_EFFECTFLICKER_INITFROM_OFFSET UNITYSDK_OFFSET(0x1535AED0)
#define VLB_EFFECTFLICKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1535B300)
#define VLB_EFFECTFLICKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1535B100)

namespace VLB
{
	inline static constexpr unsigned int EffectFlicker_TypeDefinitionIndex = 59033;

	class EffectFlicker : public ::VLB::EffectAbstractBase
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Single frequency; // 0x50
		::System::Boolean performPauses; // 0x54
		::System::Byte _padding0[0x3];
		::VLB::MinMaxRangeFloat flickeringDuration; // 0x58
		::VLB::MinMaxRangeFloat pauseDuration; // 0x60
		::System::Boolean restoreIntensityOnPause; // 0x68
		::System::Byte _padding1[0x3];
		::VLB::MinMaxRangeFloat intensityAmplitude; // 0x6C
		::System::Single smoothing; // 0x74
		::System::Single m_CurrentAdditiveIntensity; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER__CTOR_OFFSET))(this);
		}

		::System::Void InitFrom(::VLB::EffectAbstractBase* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::EffectAbstractBase*))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER_INITFROM_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Collections::IEnumerator* CoUpdate()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER_COUPDATE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CoChangeIntensity(::System::Single FCADEEDDB8F24831, ::System::Single EFD575CC7AFDD3D7)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER_COCHANGEINTENSITY_OFFSET))(this, FCADEEDDB8F24831, EFD575CC7AFDD3D7);
		}

		::System::Collections::IEnumerator* CoFlicker()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER_COFLICKER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFLICKER_ONENABLE_OFFSET))(this);
		}
	};
}
