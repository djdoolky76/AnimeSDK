#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VLB/EffectAbstractBase.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"

namespace System::Collections { class IEnumerator; }

#define VLB_EFFECTPULSE_COUPDATE_OFFSET UNITYSDK_OFFSET(0x1536FB60)
#define VLB_EFFECTPULSE_INITFROM_OFFSET UNITYSDK_OFFSET(0x1536F9E0)
#define VLB_EFFECTPULSE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1536FBC0)
#define VLB_EFFECTPULSE__CTOR_OFFSET UNITYSDK_OFFSET(0x1536FC20)

namespace VLB
{
	inline static constexpr unsigned int EffectPulse_TypeDefinitionIndex = 59125;

	class EffectPulse : public ::VLB::EffectAbstractBase
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Single frequency; // 0x50
		::VLB::MinMaxRangeFloat intensityAmplitude; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTPULSE__CTOR_OFFSET))(this);
		}

		::System::Void InitFrom(::VLB::EffectAbstractBase* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::EffectAbstractBase*))((::PBYTE)hIl2Cpp + VLB_EFFECTPULSE_INITFROM_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Collections::IEnumerator* CoUpdate()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTPULSE_COUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTPULSE_ONENABLE_OFFSET))(this);
		}
	};
}
