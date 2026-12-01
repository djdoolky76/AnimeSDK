#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
class PJKKEDFPNOG;
namespace MoleMole::FlowCanvas::Nodes { class LDPerformNode; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFDBE0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__0_OFFSET UNITYSDK_OFFSET(0x13CFDBF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__1_OFFSET UNITYSDK_OFFSET(0x13CFDEF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__2_OFFSET UNITYSDK_OFFSET(0x13CFDFC0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__3_OFFSET UNITYSDK_OFFSET(0x13CFE090)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__4_OFFSET UNITYSDK_OFFSET(0x13CFDED0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__5_OFFSET UNITYSDK_OFFSET(0x13CFE0C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPerformNode___c__DisplayClass31_0_TypeDefinitionIndex = 76022;

	class LDPerformNode___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::MoleMole::FlowCanvas::Nodes::LDPerformNode* __4__this; // 0x10
		::FlowCanvas::Flow f; // 0x18
		::System::Action_1<::System::Object*>* __9__4; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _Old_Play_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__0_OFFSET))(this);
		}

		::System::Void _Old_Play_b__4(::KFPLIBLCPLG_BILLFDAJGAF reason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__4_OFFSET))(this, reason);
		}

		::System::Void _Old_Play_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__1_OFFSET))(this);
		}

		::System::Void _Old_Play_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__2_OFFSET))(this);
		}

		::System::Void _Old_Play_b__3(::PJKKEDFPNOG* galSyncData)
		{
			return ((::System::Void(*)(::PVOID, ::PJKKEDFPNOG*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__3_OFFSET))(this, galSyncData);
		}

		::System::Void _Old_Play_b__5(::DFDHDLLMEMC* chatSyncData)
		{
			return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPERFORMNODE___C__DISPLAYCLASS31_0__OLD_PLAY_B__5_OFFSET))(this, chatSyncData);
		}
	};
}
