#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_FINISH_OFFSET UNITYSDK_OFFSET(0x9871650)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9870ED0)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x98710D0)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9871740)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9871030)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98710C0)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x98710B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowPerformanceBubble_TypeDefinitionIndex = 21893;

	class ShowPerformanceBubble : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* bubbleGroupId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* bubbleId; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* durationOverride; // 0x38
		::System::Boolean waitUntilFinish; // 0x40
		::System::Boolean _isFinished; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 _invocationToken; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::Int32 EB4AAE1524C999F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE_FINISH_OFFSET))(this, B3D271288425E9AB, EB4AAE1524C999F5);
		}
	};
}
