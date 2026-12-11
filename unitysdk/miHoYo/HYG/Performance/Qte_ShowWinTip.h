#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ECDB1CF0C251E19F;
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_FINISH_OFFSET UNITYSDK_OFFSET(0xC6E0720)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6E0390)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6E0460)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC6E08C0)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E0810)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6E0A40)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC6E0450)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_ShowWinTip_TypeDefinitionIndex = 13872;

	class Qte_ShowWinTip : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::ECDB1CF0C251E19F* _session; // 0x20
		::System::Single duration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_FINISH_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWWINTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
