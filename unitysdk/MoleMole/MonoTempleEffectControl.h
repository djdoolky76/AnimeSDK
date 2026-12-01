#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }

#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL_HIEEEIFAPIL_OFFSET UNITYSDK_OFFSET(0x1B5AA0C0)
#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL_INITTEMPLEPARTICLE_OFFSET UNITYSDK_OFFSET(0x1B5A9890)
#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL_MOMPAGGCGNO_OFFSET UNITYSDK_OFFSET(0x1B5A95E0)
#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B5A9520)
#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL_START_OFFSET UNITYSDK_OFFSET(0x1B5A9850)
#define MOLEMOLE_MONOTEMPLEEFFECTCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AA070)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTempleEffectControl_TypeDefinitionIndex = 86577;

	class MonoTempleEffectControl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::MeshFilter* Mesh; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* Particles; // 0x20
		::UnityEngine::MeshFilter* IPGDMOHMNOI; // 0x28
		::UnityEngine::MeshRenderer* LEGDPMPGJHF; // 0x30
		::System::Boolean KECPIAOGCHC; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL_ONDISABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL_START_OFFSET))(this);
		}

		::System::Void InitTempleParticle(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL_INITTEMPLEPARTICLE_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void MOMPAGGCGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL_MOMPAGGCGNO_OFFSET))(this);
		}

		::System::Void HIEEEIFAPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTEMPLEEFFECTCONTROL_HIEEEIFAPIL_OFFSET))(this);
		}
	};
}
