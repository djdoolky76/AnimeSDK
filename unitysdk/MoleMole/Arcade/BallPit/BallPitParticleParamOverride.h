#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallPit/BallPitParticleParamOverride_EMFDHAOFFCJ.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_GET_HASSCALETARGETS_OFFSET UNITYSDK_OFFSET(0x20A49760)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_INFJLBLKNKP_OFFSET UNITYSDK_OFFSET(0x20A490D0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETLENGTHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20A48DD0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x20A48B30)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONFROMDIRECTION_OFFSET UNITYSDK_OFFSET(0x20A493C0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONZDEG_OFFSET UNITYSDK_OFFSET(0x20A49030)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONZ_OFFSET UNITYSDK_OFFSET(0x20A49320)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETSCALE_OFFSET UNITYSDK_OFFSET(0x20A49500)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x20A497C0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallPitParticleParamOverride_TypeDefinitionIndex = 99042;

	class BallPitParticleParamOverride : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::ParticleSystem*>* targets; // 0x18
		::MoleMole::Arcade::BallPit::BallPitParticleParamOverride_EMFDHAOFFCJ axis; // 0x20
		::System::Boolean enableRotationOverride; // 0x24
		::System::Byte _padding0[0x3];
		::Il2CppArray<::UnityEngine::Transform*>* rotationTargets; // 0x28
		::Il2CppArray<::UnityEngine::Transform*>* scaleTargets; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void SetLength(::System::Single LGNAEJNKFLN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETLENGTH_OFFSET))(this, LGNAEJNKFLN);
		}

		::System::Void SetLengthMultiplier(::System::Single KNBIGKCEGJH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETLENGTHMULTIPLIER_OFFSET))(this, KNBIGKCEGJH);
		}

		::System::Void SetRotationZDeg(::System::Single PGBLDEMOAKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONZDEG_OFFSET))(this, PGBLDEMOAKH);
		}

		::System::Void SetRotationZ(::System::Single KAMHLINDAHE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONZ_OFFSET))(this, KAMHLINDAHE);
		}

		::System::Void SetRotationFromDirection(::UnityEngine::Vector2 NNHAAHELAIG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETROTATIONFROMDIRECTION_OFFSET))(this, NNHAAHELAIG);
		}

		::System::Void SetScale(::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_SETSCALE_OFFSET))(this, NHMAGAIEOOO);
		}

		::System::Boolean get_HasScaleTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_GET_HASSCALETARGETS_OFFSET))(this);
		}

		::System::Void INFJLBLKNKP(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITPARTICLEPARAMOVERRIDE_INFJLBLKNKP_OFFSET))(this, GPFCLIJHAMB);
		}
	};
}
