#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;

#define MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT_GETENTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0x175D7F70)
#define MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT_ISNEWPLAYBACK_OFFSET UNITYSDK_OFFSET(0x827730)
#define MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x827720)

namespace MoleMole
{
	inline static constexpr unsigned int ComprehensiveAttack_AnimationStartSnapshot_TypeDefinitionIndex = 69328;

	struct alignas(4) ComprehensiveAttack_AnimationStartSnapshot
	{
		::System::Int32 _currentFullPathHash; // 0x10
		::System::Int32 _currentEnteredCount; // 0x14
		::System::Int32 _nextFullPathHash; // 0x18
		::System::Int32 _nextEnteredCount; // 0x1C
		::System::Boolean _wasInTransition; // 0x20

		::System::Void _ctor(::DKDEPLEBEDP* animatorComponent, ::System::Int32 layer)
		{
			return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT__CTOR_OFFSET))(this, animatorComponent, layer);
		}

		::System::Boolean IsNewPlayback(::DKDEPLEBEDP* animatorComponent, ::UnityEngine::AnimatorStateInfo stateInfo)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKDEPLEBEDP*, ::UnityEngine::AnimatorStateInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT_ISNEWPLAYBACK_OFFSET))(this, animatorComponent, stateInfo);
		}

		static ::System::Int32 GetEnteredCount(::DKDEPLEBEDP* animatorComponent, ::System::Int32 fullPathHash)
		{
			return ((::System::Int32(*)(::DKDEPLEBEDP*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMPREHENSIVEATTACK_ANIMATIONSTARTSNAPSHOT_GETENTEREDCOUNT_OFFSET))(animatorComponent, fullPathHash);
		}
	};
}
