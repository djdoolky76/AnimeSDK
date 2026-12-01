#pragma once
#include "unitysdk/unitysdk.h"

class BBGBBECMGGA;
namespace FlowCanvas { class FlowNode; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace System::Collections { class IEnumerator; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x16481B00)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_GET_TIMELEFT_OFFSET UNITYSDK_OFFSET(0x16481AE0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_INVOKE_OFFSET UNITYSDK_OFFSET(0x16481B20)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_ONREGISTEREXTRAPORTS_OFFSET UNITYSDK_OFFSET(0x16481BB0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_SET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x16481B10)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_SET_TIMELEFT_OFFSET UNITYSDK_OFFSET(0x16481AF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x16481C40)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT___BASE_ONREGISTEREXTRAPORTS_OFFSET UNITYSDK_OFFSET(0x16481C60)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_Wait_TypeDefinitionIndex = 61974;

	class LD_Wait
	{
	public:
		::BBGBBECMGGA* timer; // 0x60
		::FlowCanvas::ValueInput_1<::System::Boolean>* acceptTimeScale; // 0x68
		::System::Single _normalized_k__BackingField; // 0x70
		::System::Single _timeLeft_k__BackingField; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT__CTOR_OFFSET))(this);
		}

		::System::Single get_timeLeft()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_GET_TIMELEFT_OFFSET))(this);
		}

		::System::Void set_timeLeft(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_SET_TIMELEFT_OFFSET))(this, value);
		}

		::System::Single get_normalized()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_GET_NORMALIZED_OFFSET))(this);
		}

		::System::Void set_normalized(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_SET_NORMALIZED_OFFSET))(this, value);
		}

		::System::Collections::IEnumerator* Invoke(::System::Single time)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_INVOKE_OFFSET))(this, time);
		}

		::System::Void OnRegisterExtraPorts(::FlowCanvas::FlowNode* node)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT_ONREGISTEREXTRAPORTS_OFFSET))(this, node);
		}

		::System::Void __base_OnRegisterExtraPorts(::FlowCanvas::FlowNode* P0)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::FlowNode*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_WAIT___BASE_ONREGISTEREXTRAPORTS_OFFSET))(this, P0);
		}
	};
}
