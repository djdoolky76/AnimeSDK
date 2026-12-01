#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }
namespace System::Threading { class CancellationTokenSource; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_BEGIN_OFFSET UNITYSDK_OFFSET(0x150FC720)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x150FC300)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_PLAY_OFFSET UNITYSDK_OFFSET(0x150FC390)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x150FC200)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0x150FC7E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__CCTOR_OFFSET UNITYSDK_OFFSET(0x150FC890)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x150FC850)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x150FC8D0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_SummerTideTreasureTimer_TypeDefinitionIndex = 44197;

	class LD_SummerTideTreasureTimer : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_71CAA0C2_L75_P2417()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(LD_SummerTideTreasureTimer_TypeDefinitionIndex)->GetStaticField(0x113F0);
		}
		::FlowCanvas::FlowOutput* finish; // 0xA8
		::FlowCanvas::FlowOutput* start; // 0xB0
		::FlowCanvas::FlowOutput* update; // 0xB8
		::System::Threading::CancellationTokenSource* _cancellationTokenSource; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER__CCTOR_OFFSET))();
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Play(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_PLAY_OFFSET))(this, f);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_UPDATE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid Begin(::FlowCanvas::Flow f)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER_BEGIN_OFFSET))(this, f);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_SUMMERTIDETREASURETIMER___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
