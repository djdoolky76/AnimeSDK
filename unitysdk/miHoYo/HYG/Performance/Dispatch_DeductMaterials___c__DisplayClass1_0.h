#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_DISPATCH_DEDUCTMATERIALS___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD173FE0)
#define MIHOYO_HYG_PERFORMANCE_DISPATCH_DEDUCTMATERIALS___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD174140)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Dispatch_DeductMaterials___c__DisplayClass1_0_TypeDefinitionIndex = 17489;

	class Dispatch_DeductMaterials___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_DEDUCTMATERIALS___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_DEDUCTMATERIALS___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
