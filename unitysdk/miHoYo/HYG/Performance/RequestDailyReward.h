#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E5A60)
#define MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD_INVOKE_OFFSET UNITYSDK_OFFSET(0xB2E5B30)
#define MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E59E0)
#define MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E5B20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RequestDailyReward_TypeDefinitionIndex = 7046;

	class RequestDailyReward : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 poolId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTDAILYREWARD_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
