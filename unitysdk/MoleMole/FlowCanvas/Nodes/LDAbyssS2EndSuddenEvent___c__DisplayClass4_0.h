#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/System/Object.h"

class CFMHHPLDPAD;
namespace MoleMole::FlowCanvas::Nodes { class LDAbyssS2EndSuddenEvent; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDABYSSS2ENDSUDDENEVENT___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x164733F0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDABYSSS2ENDSUDDENEVENT___C__DISPLAYCLASS4_0__ENDSUDDENEVENT_B__0_OFFSET UNITYSDK_OFFSET(0x16473400)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDAbyssS2EndSuddenEvent___c__DisplayClass4_0_TypeDefinitionIndex = 80194;

	class LDAbyssS2EndSuddenEvent___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::FlowCanvas::Flow f; // 0x10
		::MoleMole::FlowCanvas::Nodes::LDAbyssS2EndSuddenEvent* __4__this; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDABYSSS2ENDSUDDENEVENT___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _EndSuddenEvent_b__0(::System::Boolean b, ::CFMHHPLDPAD* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::CFMHHPLDPAD*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDABYSSS2ENDSUDDENEVENT___C__DISPLAYCLASS4_0__ENDSUDDENEVENT_B__0_OFFSET))(this, b, rsp);
		}
	};
}
