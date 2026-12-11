#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB4F4C10)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB4F4960)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4F4A10)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xB4F4AD0)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F4CD0)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB4F4C00)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB4F4BF0)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4F4CC0)
#define MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xB4F4950)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TimeElapsedCondition_TypeDefinitionIndex = 7681;

	class TimeElapsedCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Single timeInSeconds; // 0x20
		::System::Single _elapsedTime; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TIMEELAPSEDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
