#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class KFPLIBLCPLG;
namespace MoleMole::Config { class ScenePerformConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS19_1__CTOR_OFFSET UNITYSDK_OFFSET(0x11849290)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS19_1___TRYPLAYDYNAMICENDPERFORMS_B__0_OFFSET UNITYSDK_OFFSET(0x118492A0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDLevelEndNode___c__DisplayClass19_1_TypeDefinitionIndex = 63954;

	template <typename T>
	class LDLevelEndNode___c__DisplayClass19_1 : public ::System::Object
	{
	public:
		::KFPLIBLCPLG* blackCurtain; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::MoleMole::Config::ScenePerformConfig* scenePerformConfig; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* performIDs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS19_1__CTOR_OFFSET))(this);
		}

		::System::Void __TryPlayDynamicEndPerforms_b__0(::KFPLIBLCPLG_BILLFDAJGAF _)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS19_1___TRYPLAYDYNAMICENDPERFORMS_B__0_OFFSET))(this, _);
		}
	};
}
