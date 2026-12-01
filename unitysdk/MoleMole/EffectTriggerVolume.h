#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FICIEEDBPAL.h"
#include "unitysdk/MoleMole/EffectTriggerVolume_NFCJEDEOMPB.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_EFFECTTRIGGERVOLUME_BNDEHJKKEGL_OFFSET UNITYSDK_OFFSET(0x14EDD010)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_BPGMBJKINBO_OFFSET UNITYSDK_OFFSET(0x14EDB270)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_CEPNFAJJDBJ_OFFSET UNITYSDK_OFFSET(0x14EDC9E0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_COLLECTRUNTIME_OFFSET UNITYSDK_OFFSET(0x14EDA610)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_DALPIECLFPM_OFFSET UNITYSDK_OFFSET(0x14EDD9C0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_DHOGJHEHMFE_OFFSET UNITYSDK_OFFSET(0x14EDACD0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_DILNHJJAHMK_OFFSET UNITYSDK_OFFSET(0x14EDB820)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_DMGBPABILNL_OFFSET UNITYSDK_OFFSET(0x14EDCDA0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_DPENBICLNKM_OFFSET UNITYSDK_OFFSET(0x14EDBD90)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_EBDNAPJGNEI_OFFSET UNITYSDK_OFFSET(0x14EDC820)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_ENHNNNKAMHH_OFFSET UNITYSDK_OFFSET(0x14EDB9B0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_FMDEJAJCFPP_OFFSET UNITYSDK_OFFSET(0x14EDDB80)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_FPCFFEBAAPK_OFFSET UNITYSDK_OFFSET(0x14EDCE30)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_GIPJHDCAEIB_OFFSET UNITYSDK_OFFSET(0x14EDB2D0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_HHDCAKJJDNI_OFFSET UNITYSDK_OFFSET(0x14EDDBD0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_JBDKOBHJNCH_OFFSET UNITYSDK_OFFSET(0x14EDA370)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_JDMBLBKBCHE_OFFSET UNITYSDK_OFFSET(0x14EDCB80)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_JFNAKGFGMDB_OFFSET UNITYSDK_OFFSET(0x14EDAAF0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_KAHFGGFMADG_OFFSET UNITYSDK_OFFSET(0x14EDCB90)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_LFLIFAOCENF_OFFSET UNITYSDK_OFFSET(0x14EDCD40)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_LGOPFIPANEN_OFFSET UNITYSDK_OFFSET(0x14EDB650)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_MMBGJPNNNIO_OFFSET UNITYSDK_OFFSET(0x14EDAAB0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_MPJECKPAHCP_OFFSET UNITYSDK_OFFSET(0x14EDDB20)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_NKOMGCPKJHB_OFFSET UNITYSDK_OFFSET(0x14EDC730)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x14EDC630)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14EDAE90)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14EDA0D0)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14EDB080)
#define MOLEMOLE_EFFECTTRIGGERVOLUME_PIFDNNOCFBO_OFFSET UNITYSDK_OFFSET(0x14EDD250)
#define MOLEMOLE_EFFECTTRIGGERVOLUME__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EDC620)
#define MOLEMOLE_EFFECTTRIGGERVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14EDC540)

namespace MoleMole
{
	inline static constexpr unsigned int EffectTriggerVolume_TypeDefinitionIndex = 93024;

	class EffectTriggerVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_previewAll()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EffectTriggerVolume_TypeDefinitionIndex)->GetStaticField(0x16650);
		}
		::System::Single detectDistance; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* volumes; // 0x20
		::System::Single totalDuration; // 0x28
		::FICIEEDBPAL playMode; // 0x2C
		::System::Boolean freezeAndHold; // 0x30
		::System::Byte _padding1[0x3];
		::System::Single freezeNormalizedTime; // 0x34
		::System::Boolean useCameraInRuntime; // 0x38
		::System::Boolean preview; // 0x39
		::System::Boolean manualScrub; // 0x3A
		::System::Byte _padding2[0x1];
		::System::Single scrubNormalizedTime; // 0x3C
		::UnityEngine::Camera* PEPDLGCLLIL; // 0x40
		::System::Boolean GABBNNKAMCO; // 0x48
		::System::Byte _padding3[0x7];
		::Il2CppArray<::UnityEngine::ParticleSystem*>* KILJKALLLNL; // 0x50
		::Il2CppArray<::UnityEngine::ParticleSystem*>* CAMNNHNMEME; // 0x58
		::System::Boolean HGNGHBCAOFH; // 0x60
		::System::Byte _padding4[0x7];
		::Il2CppArray<::MoleMole::EffectSimulate::NapEffectSimulatorMgr*>* EFKPMKMOCBH; // 0x68
		::MoleMole::EffectTriggerVolume_NFCJEDEOMPB ANFKKKKDEBP; // 0x70
		::System::Single HFHDJBBMPMH; // 0x74
		::System::Boolean IFEEEHAABJM; // 0x78
		::System::Byte _padding5[0x7];
		::Il2CppArray<::UnityEngine::Matrix4x4>* BNMHBEEKJCC; // 0x80
		::System::Boolean AGMDNMPFDIH; // 0x88
		::System::Boolean AOKEJDMOIMI; // 0x89
		::System::Boolean DGNBDAGKCBP; // 0x8A
		::System::Byte _padding6[0x1];
		::UnityEngine::Vector3 ICCEOMHPKML; // 0x8C
		::UnityEngine::Quaternion GDMHOFHPFGO; // 0x98
		::UnityEngine::Vector3 OKCAKPPKIPG; // 0xA8
		::System::Byte _padding7[0x4];
		::System::Double IJGPEECFPPO; // 0xB8
		::System::Boolean HJJKIOBLMGJ; // 0xC0
		::System::Boolean ENCFGPDDMLO; // 0xC1
		::System::Byte _padding8[0x2];
		::System::Single IFNALJJCNFJ; // 0xC4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_ONUPDATE_OFFSET))(this);
		}

		::System::Void CollectRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_COLLECTRUNTIME_OFFSET))(this);
		}

		::System::Void OKKHEFHAOML(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_OKKHEFHAOML_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Boolean JDMBLBKBCHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_JDMBLBKBCHE_OFFSET))(this);
		}

		::System::Single BPGMBJKINBO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_BPGMBJKINBO_OFFSET))(this);
		}

		::System::Double MMBGJPNNNIO()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_MMBGJPNNNIO_OFFSET))(this);
		}

		::System::Void KAHFGGFMADG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_KAHFGGFMADG_OFFSET))(this);
		}

		::System::Void DHOGJHEHMFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_DHOGJHEHMFE_OFFSET))(this);
		}

		::System::Boolean LFLIFAOCENF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_LFLIFAOCENF_OFFSET))(this);
		}

		::System::Void CEPNFAJJDBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_CEPNFAJJDBJ_OFFSET))(this);
		}

		::System::Void DMGBPABILNL(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_DMGBPABILNL_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void BNDEHJKKEGL(::System::Single IHJANKKEPFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_BNDEHJKKEGL_OFFSET))(this, IHJANKKEPFE);
		}

		::System::Boolean FPCFFEBAAPK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_FPCFFEBAAPK_OFFSET))(this);
		}

		::System::Void LGOPFIPANEN(::UnityEngine::Vector3 FAMGHBDOHFM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_LGOPFIPANEN_OFFSET))(this, FAMGHBDOHFM);
		}

		::System::Void JBDKOBHJNCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_JBDKOBHJNCH_OFFSET))(this);
		}

		::System::Void MPJECKPAHCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_MPJECKPAHCP_OFFSET))(this);
		}

		::System::Int32 FMDEJAJCFPP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_FMDEJAJCFPP_OFFSET))(this);
		}

		static ::System::Boolean DALPIECLFPM(::UnityEngine::Matrix4x4 FOJFCDMEOJC, ::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Vector3 FPKAHLPGPBG)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_DALPIECLFPM_OFFSET))(FOJFCDMEOJC, FAMGHBDOHFM, FPKAHLPGPBG);
		}

		::System::Boolean GIPJHDCAEIB(::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_GIPJHDCAEIB_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void HHDCAKJJDNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_HHDCAKJJDNI_OFFSET))(this);
		}

		::System::Void JFNAKGFGMDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_JFNAKGFGMDB_OFFSET))(this);
		}

		::System::Void DILNHJJAHMK(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_DILNHJJAHMK_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Boolean ENHNNNKAMHH(::UnityEngine::Transform* GCEIEJJHKGD)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_ENHNNNKAMHH_OFFSET))(this, GCEIEJJHKGD);
		}

		::System::Void EBDNAPJGNEI(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_EBDNAPJGNEI_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void NKOMGCPKJHB(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_NKOMGCPKJHB_OFFSET))(this, HILCHFMJCHO);
		}

		static ::System::Single DPENBICLNKM(::Il2CppArray<::UnityEngine::ParticleSystem*>* KPGNHJEFLAH)
		{
			return ((::System::Single(*)(::Il2CppArray<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_DPENBICLNKM_OFFSET))(KPGNHJEFLAH);
		}

		::System::Void PIFDNNOCFBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTTRIGGERVOLUME_PIFDNNOCFBO_OFFSET))(this);
		}
	};
}
