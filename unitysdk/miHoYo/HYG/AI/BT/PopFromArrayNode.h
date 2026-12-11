#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_POPFROMARRAYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA58840)
#define MIHOYO_HYG_AI_BT_POPFROMARRAYNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAA58730)
#define MIHOYO_HYG_AI_BT_POPFROMARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA587F0)
#define MIHOYO_HYG_AI_BT_POPFROMARRAYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA587D0)
#define MIHOYO_HYG_AI_BT_POPFROMARRAYNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAA587E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PopFromArrayNode_TypeDefinitionIndex = 3871;

	class PopFromArrayNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _index; // 0x58
		::System::UInt32 _saveToBB; // 0x60
		::System::UInt32 _popFromBB; // 0x64

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 B9DE716BBAC98A4D, ::System::UInt32 E00C741716C8810D, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_POPFROMARRAYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B9DE716BBAC98A4D, E00C741716C8810D, EDFAB8E98FC049F4);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_POPFROMARRAYNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_POPFROMARRAYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_POPFROMARRAYNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_POPFROMARRAYNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
