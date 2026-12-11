#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgCurtainCaption; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_DEBUG_OFFSET UNITYSDK_OFFSET(0xC6284D0)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONENTER_OFFSET UNITYSDK_OFFSET(0xC6281B0)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xC627F40)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC628020)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC628450)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_DEBUG_OFFSET UNITYSDK_OFFSET(0xC628190)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONENTER_OFFSET UNITYSDK_OFFSET(0xC6284C0)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONFINISH_OFFSET UNITYSDK_OFFSET(0xC627F30)
#define MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xC6281A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CurtainCaptionNode_TypeDefinitionIndex = 13530;

	class CurtainCaptionNode : public ::miHoYo::HYG::Performance::ProcessNode
	{
	public:
		::miHoYo::HYG::Performance::CfgCurtainCaption* _cfg; // 0x40

		::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONFINISH_OFFSET))(this);
		}

		::System::Void OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONFINISH_OFFSET))(this);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Debug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_DEBUG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONINTERRUPT_OFFSET))(this);
		}

		::System::Void OnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_ONENTER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE___IFIXBASEPROXY_ONENTER_OFFSET))(this);
		}

		::System::Void Debug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CURTAINCAPTIONNODE_DEBUG_OFFSET))(this);
		}
	};
}
