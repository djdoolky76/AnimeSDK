#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SENDBIRTHDAYNPCGIFTACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB075520)
#define MIHOYO_HYG_PERFORMANCE_SENDBIRTHDAYNPCGIFTACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB075530)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SendBirthdayNpcGiftAction___c__DisplayClass1_0_TypeDefinitionIndex = 6065;

	class SendBirthdayNpcGiftAction___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDBIRTHDAYNPCGIFTACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int32 EFF6FE5826549D43, ::System::UInt32 B052A119E319D015, ::System::UInt32 A7BEBAE96480ADD2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDBIRTHDAYNPCGIFTACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, EFF6FE5826549D43, B052A119E319D015, A7BEBAE96480ADD2);
		}
	};
}
