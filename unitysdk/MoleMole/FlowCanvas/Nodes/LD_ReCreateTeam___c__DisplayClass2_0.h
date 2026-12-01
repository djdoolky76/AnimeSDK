#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBJMGLKLFGK;
class LMDIDKNJDJJ;
namespace MoleMole::FlowCanvas::Nodes { class LD_ReCreateTeam; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x131749B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__PROCESS_B__0_OFFSET UNITYSDK_OFFSET(0x131749C0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__PROCESS_G__CALLBACKWITHLOCALAVATAR_1_OFFSET UNITYSDK_OFFSET(0x13174D10)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_ReCreateTeam___c__DisplayClass2_0_TypeDefinitionIndex = 64312;

	class LD_ReCreateTeam___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::BBJMGLKLFGK* hgc; // 0x10
		::MoleMole::FlowCanvas::Nodes::LD_ReCreateTeam* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Process_b__0(::System::Boolean isSuccess, ::LMDIDKNJDJJ* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LMDIDKNJDJJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__PROCESS_B__0_OFFSET))(this, isSuccess, rsp);
		}

		::System::Void _Process_g__CallbackWithLocalAvatar_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_RECREATETEAM___C__DISPLAYCLASS2_0__PROCESS_G__CALLBACKWITHLOCALAVATAR_1_OFFSET))(this);
		}
	};
}
