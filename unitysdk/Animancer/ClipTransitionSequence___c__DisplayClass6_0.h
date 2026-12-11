#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class ClipTransition; }

#define ANIMANCER_CLIPTRANSITIONSEQUENCE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x61B37F0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE___C__DISPLAYCLASS6_0__UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_B__0_OFFSET UNITYSDK_OFFSET(0x61B3CA0)

namespace Animancer
{
	inline static constexpr unsigned int ClipTransitionSequence___c__DisplayClass6_0_TypeDefinitionIndex = 58052;

	class ClipTransitionSequence___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::Animancer::ClipTransition* next; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE___C__DISPLAYCLASS6_0__UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_B__0_OFFSET))(this);
		}
	};
}
