#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/EffectMeshRendererCameraFacingComponent_CBFCAHBOONK.h"
#include "unitysdk/MoleMole/EffectSimulate/EffectMeshRendererCameraFacingComponent_IMFMLKAKGDF.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ParticleSystemRenderSpace.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }

#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_AIIKPBAHEEA_OFFSET UNITYSDK_OFFSET(0x14ED71F0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_AJJLLFGAMPI_OFFSET UNITYSDK_OFFSET(0x14ED68B0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_FALKFJEEDIB_OFFSET UNITYSDK_OFFSET(0x14ED7B50)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_FFPAACDOIJE_OFFSET UNITYSDK_OFFSET(0x14ED7470)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_GEHBLEHCOPE_OFFSET UNITYSDK_OFFSET(0x14ED8120)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14ED6A50)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14ED6860)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14ED6620)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED80D0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int EffectMeshRendererCameraFacingComponent_TypeDefinitionIndex = 65705;

	class EffectMeshRendererCameraFacingComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 ADEBOHDFFGO = 0x3; // 0x0
		::UnityEngine::Camera* targetCamera; // 0x18
		::MoleMole::EffectSimulate::EffectMeshRendererCameraFacingComponent_IMFMLKAKGDF axisToFaceCamera; // 0x20
		::System::Single additionalRollDegrees; // 0x24
		::UnityEngine::ParticleSystem* EOHIBLFDHPI; // 0x28
		::UnityEngine::ParticleSystemRenderer* GBNJKGJDPPI; // 0x30
		::Il2CppArray<::System::Object*>* HGCKNJILNOL; // 0x38
		::UnityEngine::ParticleSystemRenderer* EDFADFOCKKA; // 0x40
		::UnityEngine::ParticleSystemRenderSpace LNHJGMIJNEP; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_LATEUPDATE_OFFSET))(this);
		}

		static ::MoleMole::EffectSimulate::EffectMeshRendererCameraFacingComponent_CBFCAHBOONK AIIKPBAHEEA(::UnityEngine::ParticleSystem* PKAAPDNHPLL, ::UnityEngine::ParticleSystemRenderer* IAGGGPHODLN)
		{
			return ((::MoleMole::EffectSimulate::EffectMeshRendererCameraFacingComponent_CBFCAHBOONK(*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_AIIKPBAHEEA_OFFSET))(PKAAPDNHPLL, IAGGGPHODLN);
		}

		::System::Void FFPAACDOIJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_FFPAACDOIJE_OFFSET))(this);
		}

		::System::Void AJJLLFGAMPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_AJJLLFGAMPI_OFFSET))(this);
		}

		::System::Boolean FALKFJEEDIB(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Quaternion& JFOEKHHHJMB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_FALKFJEEDIB_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, JFOEKHHHJMB);
		}

		::UnityEngine::Matrix4x4 GEHBLEHCOPE(::UnityEngine::ParticleSystem_MainModule NHKOFGOHCBP)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::ParticleSystem_MainModule))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTMESHRENDERERCAMERAFACINGCOMPONENT_GEHBLEHCOPE_OFFSET))(this, NHKOFGOHCBP);
		}
	};
}
