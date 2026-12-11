#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Splines/BezierKnot.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::Splines { template <typename T> class SplinePath_1; }

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplinePath_1__GetEnumerator_d__7_TypeDefinitionIndex = 60466;

	template <typename T>
	class SplinePath_1__GetEnumerator_d__7 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::UnityEngine::Splines::BezierKnot __2__current; // 0x0
		::UnityEngine::Splines::SplinePath_1<::System::Object*>* __4__this; // 0x0
		::Il2CppArray<::System::Object*>* __7__wrap1; // 0x0
		::System::Int32 __7__wrap2; // 0x0
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::BezierKnot>* __7__wrap3; // 0x0
	};
}
