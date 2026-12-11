#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class LinearMixerState; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationRootMotionCurve; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERPOSITION_1_OFFSET UNITYSDK_OFFSET(0xCC13B60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERPOSITION_OFFSET UNITYSDK_OFFSET(0xCC13160)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERROTATION_1_OFFSET UNITYSDK_OFFSET(0xCC13610)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERROTATION_OFFSET UNITYSDK_OFFSET(0xCC133C0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0xCC13030)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEROTATION_OFFSET UNITYSDK_OFFSET(0xCC12E00)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC12F30)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCC13AD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationRootMotion_TypeDefinitionIndex = 15710;

	class DOAnimationRootMotion : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAnimationRootMotionCurve*>* curves; // 0x10
		::System::Boolean forceRootMotion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion EvaluateRotation(::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEROTATION_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::Vector3 EvaluatePosition(::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEPOSITION_OFFSET))(this, E593720934ACDA9A);
		}

		::UnityEngine::Vector3 EvaluateMixerPosition(::Animancer::LinearMixerState* B02554AF90436A2E, ::System::Int32 A49D34EC4D431153, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::Animancer::LinearMixerState*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERPOSITION_OFFSET))(this, B02554AF90436A2E, A49D34EC4D431153, E593720934ACDA9A);
		}

		::UnityEngine::Quaternion EvaluateMixerRotation(::Animancer::LinearMixerState* B02554AF90436A2E, ::System::Int32 A49D34EC4D431153, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::Animancer::LinearMixerState*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERROTATION_OFFSET))(this, B02554AF90436A2E, A49D34EC4D431153, E593720934ACDA9A);
		}

		::UnityEngine::Quaternion EvaluateMixerRotation_1(::Animancer::LinearMixerState* B02554AF90436A2E, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::Animancer::LinearMixerState*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERROTATION_1_OFFSET))(this, B02554AF90436A2E, E593720934ACDA9A);
		}

		::UnityEngine::Vector3 EvaluateMixerPosition_1(::Animancer::LinearMixerState* B02554AF90436A2E, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::Animancer::LinearMixerState*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONROOTMOTION_EVALUATEMIXERPOSITION_1_OFFSET))(this, B02554AF90436A2E, E593720934ACDA9A);
		}
	};
}
