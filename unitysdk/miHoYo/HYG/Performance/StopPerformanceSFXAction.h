#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863E240)
#define MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x863E300)
#define MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x863E410)
#define MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863E490)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StopPerformanceSFXAction_TypeDefinitionIndex = 253;

	class StopPerformanceSFXAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 wEvent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STOPPERFORMANCESFXACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
