#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI { class AnimationCurveData; }

#define MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA244CF0)
#define MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA244C00)
#define MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA244DF0)
#define MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA244CE0)
#define MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA244CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationCustomCurve_TypeDefinitionIndex = 24269;

	class ConsiderationCustomCurve : public ::miHoYo::HYG::Consideration
	{
	public:
		::miHoYo::HYG::AI::AnimationCurveData* curveData; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE__CTOR_OFFSET))(this);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCUSTOMCURVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
