#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class IScreenEffect; }

#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_GET_ISONESHOTEFFECT_OFFSET UNITYSDK_OFFSET(0xA9F20B0)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_GET_ISPERSISTENTEFFECT_OFFSET UNITYSDK_OFFSET(0xA9F1D50)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F1C20)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xA9F1590)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA9F1E30)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F1DB0)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F1D40)
#define MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA9F20A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ScreenEffectAction_TypeDefinitionIndex = 519;

	class ScreenEffectAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Performance::IScreenEffect* effect; // 0x20
		::System::Boolean startOrEnd; // 0x28
		::System::Boolean waitForFinish; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsPersistentEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_GET_ISPERSISTENTEFFECT_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Boolean get_IsOneShotEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SCREENEFFECTACTION_GET_ISONESHOTEFFECT_OFFSET))(this);
		}
	};
}
