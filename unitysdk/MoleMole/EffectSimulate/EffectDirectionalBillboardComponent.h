#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/EffectDirectionalBillboardComponent_AHLOCFOFHKP.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::EffectSimulate { class EffectDirectionalBillboardComponent_NCIGJBOAAAI; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }

#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_AAAFODIACDN_OFFSET UNITYSDK_OFFSET(0x14ED58E0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_BHOOPJIPJIC_OFFSET UNITYSDK_OFFSET(0x14ED3710)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DDHMEJDLAAE_OFFSET UNITYSDK_OFFSET(0x14ED6440)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DHAONNHOPGI_OFFSET UNITYSDK_OFFSET(0x14ED63E0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DPLJDFKIHMD_OFFSET UNITYSDK_OFFSET(0x14ED3530)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_FGIOFGOKNHG_OFFSET UNITYSDK_OFFSET(0x14ED5F50)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_GEHBLEHCOPE_OFFSET UNITYSDK_OFFSET(0x14ED3830)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_HGJJDHEBLKI_OFFSET UNITYSDK_OFFSET(0x14ED3C80)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_JGGJPCHGFIA_OFFSET UNITYSDK_OFFSET(0x14ED59D0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_KAKABADFAEP_OFFSET UNITYSDK_OFFSET(0x14ED3C20)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_KIHPJHNKJEO_OFFSET UNITYSDK_OFFSET(0x14ED2A50)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_MCMLENLOEAJ_OFFSET UNITYSDK_OFFSET(0x14ED2E30)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_NLPHGODJEPM_OFFSET UNITYSDK_OFFSET(0x14ED5A70)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14ED2C10)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14ED2870)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_PNKOKCDGBIP_OFFSET UNITYSDK_OFFSET(0x14ED4FA0)
#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED3450)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int EffectDirectionalBillboardComponent_TypeDefinitionIndex = 53451;

	class EffectDirectionalBillboardComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single PODGLKFJJGH; // 0x0
		::UnityEngine::Camera* targetCamera; // 0x18
		::System::Boolean previewInSceneView; // 0x20
		::System::Byte _padding0[0x3];
		::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_AHLOCFOFHKP directionAxis; // 0x24
		::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_AHLOCFOFHKP meshLengthAxis; // 0x28
		::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_AHLOCFOFHKP meshNormalAxis; // 0x2C
		::System::Single rollOffsetDegrees; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* FOLJDNHNMPO; // 0x38
		::System::Int32 HDCLFANNNHL; // 0x40
		::System::Byte _padding2[0x4];
		::UnityEngine::ParticleSystem* EOHIBLFDHPI; // 0x48
		::UnityEngine::ParticleSystemRenderer* GBNJKGJDPPI; // 0x50
		::UnityEngine::MeshRenderer* FGIIKIDBCJC; // 0x58
		::Il2CppArray<::System::Object*>* FLOMCDFIFGO; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void DPLJDFKIHMD(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DPLJDFKIHMD_OFFSET))(this, LPCGOFLANME);
		}

		::UnityEngine::Matrix4x4 GEHBLEHCOPE(::UnityEngine::ParticleSystem_MainModule NHKOFGOHCBP)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::ParticleSystem_MainModule))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_GEHBLEHCOPE_OFFSET))(this, NHKOFGOHCBP);
		}

		::System::Void KAKABADFAEP(::UnityEngine::Rendering::ScriptableRenderContext JFOCNGJBBPF, ::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_KAKABADFAEP_OFFSET))(this, JFOCNGJBBPF, LPCGOFLANME);
		}

		static ::UnityEngine::Quaternion PNKOKCDGBIP(::UnityEngine::Camera* LPCGOFLANME, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPPGKOLEJMN, ::UnityEngine::Vector3 DIOOGAKCNBF, ::UnityEngine::Quaternion FAIJJPHGIDE, ::UnityEngine::Quaternion BKFLPMPOCII)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_PNKOKCDGBIP_OFFSET))(LPCGOFLANME, FAMHCMKDHNF, GPPGKOLEJMN, DIOOGAKCNBF, FAIJJPHGIDE, BKFLPMPOCII);
		}

		static ::UnityEngine::Vector3 AAAFODIACDN(::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_AHLOCFOFHKP DFAGPDKEHCL)
		{
			return ((::UnityEngine::Vector3(*)(::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_AHLOCFOFHKP))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_AAAFODIACDN_OFFSET))(DFAGPDKEHCL);
		}

		::System::Void MCMLENLOEAJ(::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_NCIGJBOAAAI* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::EffectDirectionalBillboardComponent_NCIGJBOAAAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_MCMLENLOEAJ_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void HGJJDHEBLKI(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_HGJJDHEBLKI_OFFSET))(this, LPCGOFLANME);
		}

		::System::Void KIHPJHNKJEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_KIHPJHNKJEO_OFFSET))(this);
		}

		::System::Void BHOOPJIPJIC(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_BHOOPJIPJIC_OFFSET))(this, LPCGOFLANME);
		}

		static ::System::Void JGGJPCHGFIA(::Il2CppArray<::System::Object*>*& EBKGGGDEHMD, ::System::Int32 GFFMHPMPOKP)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_JGGJPCHGFIA_OFFSET))(EBKGGGDEHMD, GFFMHPMPOKP);
		}

		::System::Void DHAONNHOPGI(::UnityEngine::Rendering::ScriptableRenderContext JFOCNGJBBPF, ::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DHAONNHOPGI_OFFSET))(this, JFOCNGJBBPF, LPCGOFLANME);
		}

		::System::Boolean NLPHGODJEPM(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_NLPHGODJEPM_OFFSET))(this, LPCGOFLANME);
		}

		::System::Boolean FGIOFGOKNHG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_FGIOFGOKNHG_OFFSET))(this);
		}

		::System::Void DDHMEJDLAAE(::UnityEngine::Camera* LPCGOFLANME)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_DDHMEJDLAAE_OFFSET))(this, LPCGOFLANME);
		}
	};
}
