#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD4D920)
#define MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xAD4DA50)
#define MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAD4E0C0)
#define MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD4DA40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int FinishNpcDailyEvent_TypeDefinitionIndex = 5037;

	class FinishNpcDailyEvent : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configIdVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* affairId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_FINISHNPCDAILYEVENT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
