#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA663D00)
#define MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND_INVOKE_OFFSET UNITYSDK_OFFSET(0xA663DD0)
#define MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND__CTOR_OFFSET UNITYSDK_OFFSET(0xA663C80)
#define MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA663DC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Dispatch_CancelAndRefund_TypeDefinitionIndex = 25506;

	class Dispatch_CancelAndRefund : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 specialInteractionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DISPATCH_CANCELANDREFUND_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
