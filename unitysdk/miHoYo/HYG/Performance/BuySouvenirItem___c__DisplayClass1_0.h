#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_BUYSOUVENIRITEM___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC8772C0)
#define MIHOYO_HYG_PERFORMANCE_BUYSOUVENIRITEM___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC8773E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BuySouvenirItem___c__DisplayClass1_0_TypeDefinitionIndex = 14602;

	class BuySouvenirItem___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BUYSOUVENIRITEM___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int32 ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BUYSOUVENIRITEM___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, ABF0A19B81CAB3C5);
		}
	};
}
