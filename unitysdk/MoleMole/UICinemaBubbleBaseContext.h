#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JECPOIOAIID;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UICINEMABUBBLEBASECONTEXT_SETUPGRAPHCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x19141D90)
#define MOLEMOLE_UICINEMABUBBLEBASECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19141E10)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaBubbleBaseContext_TypeDefinitionIndex = 78858;

	class UICinemaBubbleBaseContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_1<::System::Int32>* onSuccessClickReturnScore; // 0x28
		::System::String* onMissEventName; // 0x30
		::System::String* bubbleTextKey; // 0x38
		::System::Action* onMiss; // 0x40
		::System::Action_1<::System::String*>* graphEventDisatcher; // 0x48
		::System::Action_1<::System::Boolean>* onFinish; // 0x50
		::System::String* onShowEventName; // 0x58
		::System::Action* onBeforePerClick; // 0x60
		::System::String* onClickEventName; // 0x68
		::System::String* onSuccessEventName; // 0x70
		::System::Int32 hitNum; // 0x78
		::System::Int32 bubbleLocationIdx; // 0x7C
		::System::Single timeDuration; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMABUBBLEBASECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void SetupGraphCustomEvent(::JECPOIOAIID* playEvent, ::System::Action_1<::System::String*>* eventDispatcher)
		{
			return ((::System::Void(*)(::PVOID, ::JECPOIOAIID*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMABUBBLEBASECONTEXT_SETUPGRAPHCUSTOMEVENT_OFFSET))(this, playEvent, eventDispatcher);
		}
	};
}
