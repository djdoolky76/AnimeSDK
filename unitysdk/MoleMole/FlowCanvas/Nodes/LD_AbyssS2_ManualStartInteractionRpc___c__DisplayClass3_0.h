#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FOMEMEIAOFK;
class IPPPJNFJBPG;
namespace MoleMole::FlowCanvas::Nodes { class LD_AbyssS2_ManualStartInteractionRpc; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x11856650)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__REGISTERPORTS_B__1_OFFSET UNITYSDK_OFFSET(0x11856660)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__REGISTERPORTS_B__2_OFFSET UNITYSDK_OFFSET(0x118566D0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_AbyssS2_ManualStartInteractionRpc___c__DisplayClass3_0_TypeDefinitionIndex = 50223;

	class LD_AbyssS2_ManualStartInteractionRpc___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::MoleMole::FlowCanvas::Nodes::LD_AbyssS2_ManualStartInteractionRpc* __4__this; // 0x10
		::FOMEMEIAOFK* interaction; // 0x18
		::FlowCanvas::Flow flow; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__1(::IPPPJNFJBPG* msg)
		{
			return ((::System::Void(*)(::PVOID, ::IPPPJNFJBPG*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__REGISTERPORTS_B__1_OFFSET))(this, msg);
		}

		::System::Void _RegisterPorts_b__2(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_MANUALSTARTINTERACTIONRPC___C__DISPLAYCLASS3_0__REGISTERPORTS_B__2_OFFSET))(this, msg);
		}
	};
}
