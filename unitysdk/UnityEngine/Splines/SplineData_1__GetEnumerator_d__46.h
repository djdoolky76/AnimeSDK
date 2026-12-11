#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Splines/DataPoint_1.h"

namespace UnityEngine::Splines { template <typename T> class SplineData_1; }

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineData_1__GetEnumerator_d__46_TypeDefinitionIndex = 60476;

	template <typename T>
	class SplineData_1__GetEnumerator_d__46 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::UnityEngine::Splines::DataPoint_1<::System::Object*> __2__current; // 0x0
		::UnityEngine::Splines::SplineData_1<::System::Object*>* __4__this; // 0x0
		::System::Int32 _i_5__2; // 0x0
		::System::Int32 _c_5__3; // 0x0
	};
}
