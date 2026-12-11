#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

class F007DC6D2BF25E2A;
class FF7E9678DC81B8C7;
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x988C610)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_GET_ENDVALUEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x988C680)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0x988C8A0)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x988C6B0)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0x988C8B0)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x988C800)
#define MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x988C890)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int MaintainBlackboardValueNode_TypeDefinitionIndex = 21941;

	class MaintainBlackboardValueNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::FF7E9678DC81B8C7* _mdData; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar* _endValueVarGetter; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar* _startValueVarGetter; // 0x68
		::System::UInt32 _targetKey; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 BEB2A94D36578950, ::miHoYo::HYG::DataSharing::IConfigVar* B84E833C24D6AFC1, ::miHoYo::HYG::DataSharing::IConfigVar* E72E4618EAD1A64B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE__CTOR_OFFSET))(this, A49D34EC4D431153, BEB2A94D36578950, B84E833C24D6AFC1, E72E4618EAD1A64B);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_FINALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::MirroredUnion* get_EndValuePrimitive()
		{
			return ((::miHoYo::HYG::DataSharing::MirroredUnion*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_GET_ENDVALUEPRIMITIVE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_MAINTAINBLACKBOARDVALUENODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
