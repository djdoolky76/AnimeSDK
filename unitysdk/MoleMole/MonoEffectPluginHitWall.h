#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginBase.h"
#include "unitysdk/MoleMole/MonoEffectPluginHitWall_EENPFMFGNEP.h"
#include "unitysdk/MoleMole/MonoEffectPluginHitWall_JMFJONDBHGI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/Config/Vector3Range.h"

#define MOLEMOLE_MONOEFFECTPLUGINHITWALL_CALCHITDIR_OFFSET UNITYSDK_OFFSET(0x1AD4D230)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALL_GET_EFFECTLENGTH_OFFSET UNITYSDK_OFFSET(0x1AD4D110)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALL_GLLNLFOJMMJ_OFFSET UNITYSDK_OFFSET(0x1AD4D5B0)
#define MOLEMOLE_MONOEFFECTPLUGINHITWALL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD4D550)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginHitWall_TypeDefinitionIndex = 48775;

	class MonoEffectPluginHitWall : public ::MoleMole::MonoEffectPluginBase
	{
	public:
		::MoleMole::MonoEffectPluginHitWall_JMFJONDBHGI strategy; // 0x18
		::System::Int32 updateCounter; // 0x1C
		::UnityEngine::Vector3 effectStart; // 0x20
		::UnityEngine::Vector3 effectStop; // 0x2C
		::MoleMole::MonoEffectPluginHitWall_EENPFMFGNEP applyAxis; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALL__CTOR_OFFSET))(this);
		}

		::System::Single get_EffectLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALL_GET_EFFECTLENGTH_OFFSET))(this);
		}

		::System::Void CalcHitDir(::UnityEngine::Vector3 BAHAPIMNFCA, ::MoleMole::Config::Vector3Range EMLDLFPNBHN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Config::Vector3Range))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALL_CALCHITDIR_OFFSET))(this, BAHAPIMNFCA, EMLDLFPNBHN);
		}

		::System::Void GLLNLFOJMMJ(::UnityEngine::Vector3 DHBCEFOMCDL, ::UnityEngine::Vector3 CGPFJEDKJNH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINHITWALL_GLLNLFOJMMJ_OFFSET))(this, DHBCEFOMCDL, CGPFJEDKJNH);
		}
	};
}
