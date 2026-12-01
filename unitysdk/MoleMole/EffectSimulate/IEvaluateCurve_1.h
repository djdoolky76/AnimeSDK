#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBHEMDEMOBO.h"
#include "unitysdk/MoleMole/EffectSimulate/IEvaluateCurve.h"
#include "unitysdk/MoleMole/EffectSimulate/IEvaluateCurve_HGPEFKCMAPP.h"

namespace MoleMole::EffectSimulate { template <typename T> class IEvaluateCurve_1; }

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int IEvaluateCurve_1_TypeDefinitionIndex = 63998;

	template <typename T>
	class IEvaluateCurve_1 : public ::MoleMole::EffectSimulate::IEvaluateCurve
	{
	public:
		static T* StaticGet_INVALID_VAL()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(IEvaluateCurve_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::JBHEMDEMOBO blendMode; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_HGPEFKCMAPP fadeOutCurveStrategy; // 0x0
		::System::Boolean forceNoLerpWhenEnterFadeOut; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stPre; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stNext; // 0x0
		::System::Single m_fThisDuration; // 0x0
		::System::Single m_fPreDuration; // 0x0
		::System::Single m_fNextDuration; // 0x0
		::System::Boolean m_bIsCompleteCurve; // 0x0
		::System::Boolean m_bIsLooping; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stFadeIn; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stNormal; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stFadeOut; // 0x0
		::MoleMole::EffectSimulate::IEvaluateCurve_1<T>* m_stCompleteCurve; // 0x0
	};
}
