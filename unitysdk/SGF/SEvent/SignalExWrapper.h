#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/SGF/SEvent/DelegateEx.h"

namespace SGF::SEvent { class SignalBaseEx; }
namespace System { class Action; }
namespace System { class Delegate; }

#define SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_1_OFFSET UNITYSDK_OFFSET(0x2088BA20)
#define SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_2_OFFSET UNITYSDK_OFFSET(0x2088BB20)
#define SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x2088B9C0)
#define SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x2088BC80)
#define SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_2_OFFSET UNITYSDK_OFFSET(0x2088BD80)
#define SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x2088BC20)
#define SGF_SEVENT_SIGNALEXWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

namespace SGF::SEvent
{
	inline static constexpr unsigned int SignalExWrapper_TypeDefinitionIndex = 8573;

	struct alignas(8) SignalExWrapper
	{
		::SGF::SEvent::SignalBaseEx* _signalBase; // 0x10

		::System::Void _ctor(::SGF::SEvent::SignalBaseEx* signalBase)
		{
			return ((::System::Void(*)(::PVOID, ::SGF::SEvent::SignalBaseEx*))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER__CTOR_OFFSET))(this, signalBase);
		}

		/*
		static ::SGF::SEvent::SignalExWrapper op_Addition(::SGF::SEvent::SignalExWrapper p1, ::SGF::SEvent::DelegateEx& p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::SGF::SEvent::DelegateEx&))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_OFFSET))(p1, p2);
		}
		*/

		/*
		static ::SGF::SEvent::SignalExWrapper op_Addition_1(::SGF::SEvent::SignalExWrapper p1, ::System::Delegate* p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::System::Delegate*))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_1_OFFSET))(p1, p2);
		}
		*/

		/*
		static ::SGF::SEvent::SignalExWrapper op_Addition_2(::SGF::SEvent::SignalExWrapper p1, ::System::Action* p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::System::Action*))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_ADDITION_2_OFFSET))(p1, p2);
		}
		*/

		/*
		static ::SGF::SEvent::SignalExWrapper op_Subtraction(::SGF::SEvent::SignalExWrapper p1, ::SGF::SEvent::DelegateEx& p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::SGF::SEvent::DelegateEx&))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_OFFSET))(p1, p2);
		}
		*/

		/*
		static ::SGF::SEvent::SignalExWrapper op_Subtraction_1(::SGF::SEvent::SignalExWrapper p1, ::System::Delegate* p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::System::Delegate*))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_1_OFFSET))(p1, p2);
		}
		*/

		/*
		static ::SGF::SEvent::SignalExWrapper op_Subtraction_2(::SGF::SEvent::SignalExWrapper p1, ::System::Action* p2)
		{
			return ((::SGF::SEvent::SignalExWrapper(*)(::SGF::SEvent::SignalExWrapper, ::System::Action*))((::PBYTE)hIl2Cpp + SGF_SEVENT_SIGNALEXWRAPPER_OP_SUBTRACTION_2_OFFSET))(p1, p2);
		}
		*/
	};
}
