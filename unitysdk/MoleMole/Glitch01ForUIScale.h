#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectForUIScale.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_GLITCH01FORUISCALE_ADAPTATION_OFFSET UNITYSDK_OFFSET(0x14EF4190)
#define MOLEMOLE_GLITCH01FORUISCALE_GETDURATION_OFFSET UNITYSDK_OFFSET(0x14EF4940)
#define MOLEMOLE_GLITCH01FORUISCALE_HEHBFNIPOEB_OFFSET UNITYSDK_OFFSET(0x14EF4640)
#define MOLEMOLE_GLITCH01FORUISCALE_IJNHNAIMEGC_OFFSET UNITYSDK_OFFSET(0x14EF5000)
#define MOLEMOLE_GLITCH01FORUISCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF4FB0)

namespace MoleMole
{
	inline static constexpr unsigned int Glitch01ForUIScale_TypeDefinitionIndex = 41887;

	class Glitch01ForUIScale : public ::MoleMole::EffectForUIScale
	{
	public:
		::System::Single xsize; // 0x18
		::System::Single ysize; // 0x1C
		::UnityEngine::Transform* Root; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCH01FORUISCALE__CTOR_OFFSET))(this);
		}

		::System::Void Adaptation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCH01FORUISCALE_ADAPTATION_OFFSET))(this);
		}

		::System::Single GetDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCH01FORUISCALE_GETDURATION_OFFSET))(this);
		}

		::System::Single IJNHNAIMEGC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCH01FORUISCALE_IJNHNAIMEGC_OFFSET))(this);
		}

		::System::Void HEHBFNIPOEB(::UnityEngine::ParticleSystem* MBNGEFHHDJK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + MOLEMOLE_GLITCH01FORUISCALE_HEHBFNIPOEB_OFFSET))(this, MBNGEFHHDJK);
		}
	};
}
