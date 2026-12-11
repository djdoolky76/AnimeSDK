#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA53B6F0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA53B0A0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA53B830)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA53B910)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA53B9A0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA53B090)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InsectFight_PickPhase_TypeDefinitionIndex = 25244;

	class InsectFight_PickPhase : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 specialInteractionId; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* actorAKey; // 0x28
		::System::Single insectCreateDistance; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* actorAInsectKey; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
