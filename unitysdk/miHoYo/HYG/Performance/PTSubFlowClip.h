#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTSubFlowResult.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Performance { class PTimelineJob; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_GET_TARGETNODEID_OFFSET UNITYSDK_OFFSET(0xC908770)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_GET_TIMEOUTSECONDS_OFFSET UNITYSDK_OFFSET(0xC908620)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC908640)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_INIT_OFFSET UNITYSDK_OFFSET(0xC908780)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xC908960)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_ONSUBFLOWFINISHED_OFFSET UNITYSDK_OFFSET(0xC908850)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_SET_TARGETNODEID_OFFSET UNITYSDK_OFFSET(0xC908630)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_SET_TIMEOUTSECONDS_OFFSET UNITYSDK_OFFSET(0xC908840)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_START_OFFSET UNITYSDK_OFFSET(0xC908A40)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC908720)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC908950)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC908930)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xC908940)
#define MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xC908710)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSubFlowClip_TypeDefinitionIndex = 14848;

	class PTSubFlowClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::PTimelineJob* _job; // 0x28
		::miHoYo::HYG::Performance::PerformanceManager* _manager; // 0x30
		::System::UInt32 targetNodeId; // 0x38
		::System::Boolean _isWaiting; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single timeoutSeconds; // 0x40
		::System::Byte _padding1[0x4];
		::System::UInt64 _invocationId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP__CTOR_OFFSET))(this);
		}

		::System::Single get_TimeoutSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_GET_TIMEOUTSECONDS_OFFSET))(this);
		}

		::System::Void set_TargetNodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_SET_TARGETNODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::UInt32 get_TargetNodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_GET_TARGETNODEID_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_INIT_OFFSET))(this);
		}

		::System::Void set_TimeoutSeconds(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_SET_TIMEOUTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnSubFlowFinished(::miHoYo::HYG::Performance::PTSubFlowResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTSubFlowResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_ONSUBFLOWFINISHED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSUBFLOWCLIP_START_OFFSET))(this);
		}
	};
}
