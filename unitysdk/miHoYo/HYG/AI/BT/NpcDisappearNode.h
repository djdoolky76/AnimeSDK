#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xD535AC0)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD535710)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD535850)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD535A20)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_RESTORE_OFFSET UNITYSDK_OFFSET(0xD535730)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD535C10)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD535C00)
#define MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD535BF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcDisappearNode_TypeDefinitionIndex = 18994;

	class NpcDisappearNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Boolean _destroyHookAdded; // 0x58
		::System::Boolean _cleaned; // 0x59
		::System::Boolean _activated; // 0x5A

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Restore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_RESTORE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISAPPEARNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
