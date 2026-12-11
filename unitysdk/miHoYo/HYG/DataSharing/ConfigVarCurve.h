#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI { class AnimationCurveData; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCURVE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAE65EB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCURVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE65C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE65E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCURVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE65C50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCurve_TypeDefinitionIndex = 5493;

	class ConfigVarCurve
	{
	public:
		::miHoYo::HYG::AI::AnimationCurveData* curve; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURVE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURVE_GETRESULT_OFFSET))(this);
		}
	};
}
