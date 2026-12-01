#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPPKGBPMCKF.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MOLEMOLE_INPUTACTIONEVENT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8191C0)
#define MOLEMOLE_INPUTACTIONEVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x819150)
#define MOLEMOLE_INPUTACTIONEVENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x819100)
#define MOLEMOLE_INPUTACTIONEVENT_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x16E6C360)
#define MOLEMOLE_INPUTACTIONEVENT_GET_INPUTDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define MOLEMOLE_INPUTACTIONEVENT_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8191D0)
#define MOLEMOLE_INPUTACTIONEVENT_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x819240)
#define MOLEMOLE_INPUTACTIONEVENT_SET_INPUTDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x4E2330)

namespace MoleMole
{
	inline static constexpr unsigned int InputActionEvent_TypeDefinitionIndex = 83987;

	struct alignas(4) InputActionEvent
	{
		::MoleMole::InputActionEventType actionEvent; // 0x10
		::MoleMole::InputLogicEventType logicEvent; // 0x14
		::IPPKGBPMCKF _inputDeviceUsage; // 0x18

		/*
		static ::MoleMole::InputActionEvent get_Empty()
		{
			return ((::MoleMole::InputActionEvent(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_GET_EMPTY_OFFSET))();
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::MoleMole::InputActionEvent AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_EQUALS_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
		}

		::IPPKGBPMCKF get_InputDeviceUsage()
		{
			return ((::IPPKGBPMCKF(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_GET_INPUTDEVICEUSAGE_OFFSET))(this);
		}

		::System::Void set_InputDeviceUsage(::IPPKGBPMCKF HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::IPPKGBPMCKF))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_SET_INPUTDEVICEUSAGE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INPUTACTIONEVENT_KFOEDOONLKE_OFFSET))(this);
		}
	};
}
