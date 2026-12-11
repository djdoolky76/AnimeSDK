#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_RECORDNPCLOG___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x88F0090)
#define MIHOYO_HYG_PERFORMANCE_RECORDNPCLOG___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x88F00A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RecordNpcLog___c__DisplayClass1_0_TypeDefinitionIndex = 19665;

	class RecordNpcLog___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RECORDNPCLOG___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int32 F88DCDC400C60879, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RECORDNPCLOG___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, F88DCDC400C60879, B5E838D11F7E6DA5);
		}
	};
}
