#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOPARTICLETRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xC8D79C0)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8D78F0)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xC8D7A60)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0xC8D7850)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xC8D7B90)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D7B00)
#define MIHOYO_HYG_DOPARTICLETRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8D79B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOParticleTrackConfig_TypeDefinitionIndex = 14756;

	class DOParticleTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Boolean useAsIndependentBlock; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLETRACKCONFIG_VALID_OFFSET))(this);
		}
	};
}
