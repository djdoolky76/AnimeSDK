#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcPartnerStatus.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0748F0)
#define MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS_INVOKE_OFFSET UNITYSDK_OFFSET(0xB074A00)
#define MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xB074C70)
#define MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0749F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetInviteNpcStatus_TypeDefinitionIndex = 6062;

	class SetInviteNpcStatus : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::NpcPartnerStatus status; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETINVITENPCSTATUS_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
