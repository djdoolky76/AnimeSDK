#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Object; }

namespace Animancer
{
	inline static constexpr unsigned int ManualMixerTransition_1_TypeDefinitionIndex = 58135;

	template <typename T>
	class ManualMixerTransition_1
	{
	public:
		// static const ::System::String* AnimationsField; // 0x0
		// static const ::System::String* SpeedsField; // 0x0
		// static const ::System::String* SynchronizeChildrenField; // 0x0
		::System::Single _Speed; // 0x0
		::Il2CppArray<::UnityEngine::Object*>* _Animations; // 0x0
		::Il2CppArray<::System::Single>* _Speeds; // 0x0
		::Il2CppArray<::System::Boolean>* _SynchronizeChildren; // 0x0
	};
}
