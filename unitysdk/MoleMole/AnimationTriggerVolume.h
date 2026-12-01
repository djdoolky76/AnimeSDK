#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JAIOKOOLFDI;
namespace MoleMole { class AnimationTriggerVolumeAudioConfig; }
namespace MoleMole { class AnimationTriggerVolume_AnimationSegment; }
namespace MoleMole { class AnimationTriggerVolume_GGGLPIIHAEA; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_AIOOJGMCGLN_OFFSET UNITYSDK_OFFSET(0x13623DC0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_AOHEEGAGEFH_OFFSET UNITYSDK_OFFSET(0x13621F50)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_BADGOKEFDFI_OFFSET UNITYSDK_OFFSET(0x136241B0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_BDIOIPLBLGN_OFFSET UNITYSDK_OFFSET(0x13622C40)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_BPEGOCBGBAH_OFFSET UNITYSDK_OFFSET(0x13624010)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_BPGMBJKINBO_OFFSET UNITYSDK_OFFSET(0x13621950)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_CJNNDBAEDAA_OFFSET UNITYSDK_OFFSET(0x13624360)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_CJNPOMJCEIF_OFFSET UNITYSDK_OFFSET(0x13624D40)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_DALPIECLFPM_OFFSET UNITYSDK_OFFSET(0x136238D0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_EMFJOBMDLPA_OFFSET UNITYSDK_OFFSET(0x13624AF0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_FAIAJOCABJN_OFFSET UNITYSDK_OFFSET(0x13622580)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_FBGLOPBGMBN_OFFSET UNITYSDK_OFFSET(0x13623590)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_GDPHKJMDDLK_OFFSET UNITYSDK_OFFSET(0x13623B90)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_GET_PREVIEWALL_OFFSET UNITYSDK_OFFSET(0x13620EE0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_GIJAAPOJFOL_OFFSET UNITYSDK_OFFSET(0x13624D80)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_GIPJHDCAEIB_OFFSET UNITYSDK_OFFSET(0x136219B0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_HBFDKDJBGCO_OFFSET UNITYSDK_OFFSET(0x13624F30)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_IDPEFIHLHFB_OFFSET UNITYSDK_OFFSET(0x13623A30)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_IFAFPOCPLPL_OFFSET UNITYSDK_OFFSET(0x13623CC0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_IGNNGLLFGOL_OFFSET UNITYSDK_OFFSET(0x13622F20)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_JBDKOBHJNCH_OFFSET UNITYSDK_OFFSET(0x136210C0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_JJIGMONFONC_OFFSET UNITYSDK_OFFSET(0x13622E90)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_LGHLDHOMCJP_OFFSET UNITYSDK_OFFSET(0x13624F80)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_LGOPFIPANEN_OFFSET UNITYSDK_OFFSET(0x13621D30)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_LOBAAIJHJHB_OFFSET UNITYSDK_OFFSET(0x13622230)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_MLALGGAHCIN_OFFSET UNITYSDK_OFFSET(0x13624090)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_MMBGJPNNNIO_OFFSET UNITYSDK_OFFSET(0x13621430)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13621600)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13621470)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13620F00)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x136216B0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_PBKMOMOKAKI_OFFSET UNITYSDK_OFFSET(0x13622B70)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_PIFDNNOCFBO_OFFSET UNITYSDK_OFFSET(0x13624400)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_REBUILD_OFFSET UNITYSDK_OFFSET(0x13621360)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME_SET_PREVIEWALL_OFFSET UNITYSDK_OFFSET(0x13620EF0)
#define MOLEMOLE_ANIMATIONTRIGGERVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x13622CE0)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationTriggerVolume_TypeDefinitionIndex = 76296;

	class AnimationTriggerVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single detectDistance; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* volumes; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* segments; // 0x28
		::System::Boolean useCameraInRuntime; // 0x30
		::System::Boolean bakeLastFrame; // 0x31
		::System::Byte _padding1[0x2];
		::System::Int32 bakeSegmentIndex; // 0x34
		::MoleMole::AnimationTriggerVolumeAudioConfig* audioConfig; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _initialPoses; // 0x40
		::UnityEngine::Camera* PEPDLGCLLIL; // 0x48
		::UnityEngine::Vector3 LNNNEKFFHCO; // 0x50
		::System::Boolean GABBNNKAMCO; // 0x5C
		::System::Boolean OLOBOFDGIMA; // 0x5D
		::System::Boolean preview; // 0x5E
		::System::Boolean BIJMDBGDJGM; // 0x5F
		::Il2CppArray<::UnityEngine::Matrix4x4>* BNMHBEEKJCC; // 0x60
		::Il2CppArray<::System::Boolean>* KKJDFLLALFB; // 0x68
		::System::Boolean AGMDNMPFDIH; // 0x70
		::System::Boolean AOKEJDMOIMI; // 0x71
		::System::Boolean DGNBDAGKCBP; // 0x72
		::System::Byte _padding2[0x1];
		::UnityEngine::Vector3 ICCEOMHPKML; // 0x74
		::UnityEngine::Quaternion GDMHOFHPFGO; // 0x80
		::UnityEngine::Vector3 OKCAKPPKIPG; // 0x90
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* JCLBGDEPIMA; // 0xA0
		::Il2CppArray<::System::Boolean>* MODDHOFLKFJ; // 0xA8
		::Il2CppArray<::System::Boolean>* NBDBHAFCPBI; // 0xB0
		::Il2CppArray<::System::Boolean>* JMEOGODCCPO; // 0xB8
		::System::Boolean MNJGHIENBMM; // 0xC0
		::System::Boolean CHCOILFKHED; // 0xC1
		::System::Byte _padding4[0x6];
		::System::Collections::Generic::List_1<::System::Object*>* FNAOEACFICB; // 0xC8
		::System::Boolean HGNGHBCAOFH; // 0xD0
		::System::Boolean IFEEEHAABJM; // 0xD1
		::System::Byte _padding5[0x6];
		::System::Double IJGPEECFPPO; // 0xD8
		::JAIOKOOLFDI* KBFEAAFGEBM; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_previewAll()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_GET_PREVIEWALL_OFFSET))();
		}

		static ::System::Void set_previewAll(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_SET_PREVIEWALL_OFFSET))(HNKPIJBBEMN);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_ONUPDATE_OFFSET))(this);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_REBUILD_OFFSET))(this);
		}

		::System::Void BDIOIPLBLGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_BDIOIPLBLGN_OFFSET))(this);
		}

		::System::Boolean JJIGMONFONC(::System::Int32 AHBDCGPCLEG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_JJIGMONFONC_OFFSET))(this, AHBDCGPCLEG);
		}

		::System::Void IGNNGLLFGOL(::System::Boolean EELEFIPEOOK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_IGNNGLLFGOL_OFFSET))(this, EELEFIPEOOK);
		}

		static ::System::Boolean DALPIECLFPM(::UnityEngine::Matrix4x4 FOJFCDMEOJC, ::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Vector3 FPKAHLPGPBG)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_DALPIECLFPM_OFFSET))(FOJFCDMEOJC, FAMGHBDOHFM, FPKAHLPGPBG);
		}

		::System::Void FAIAJOCABJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_FAIAJOCABJN_OFFSET))(this);
		}

		::System::Void IDPEFIHLHFB(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB, ::System::Int32 LBDKBFHOAKK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_IDPEFIHLHFB_OFFSET))(this, JCACBMCIHFB, LBDKBFHOAKK);
		}

		::System::Int32 GDPHKJMDDLK(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_GDPHKJMDDLK_OFFSET))(this, JCACBMCIHFB);
		}

		::System::Void LOBAAIJHJHB(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB, ::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_LOBAAIJHJHB_OFFSET))(this, JCACBMCIHFB, HILCHFMJCHO);
		}

		::System::Void BPEGOCBGBAH(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_BPEGOCBGBAH_OFFSET))(this, JCACBMCIHFB);
		}

		::System::Double MMBGJPNNNIO()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_MMBGJPNNNIO_OFFSET))(this);
		}

		::System::String* CJNNDBAEDAA(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_CJNNDBAEDAA_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void PIFDNNOCFBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_PIFDNNOCFBO_OFFSET))(this);
		}

		::System::Void FBGLOPBGMBN(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB, ::MoleMole::AnimationTriggerVolume_AnimationSegment* KKHENFEMFLE, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*, ::MoleMole::AnimationTriggerVolume_AnimationSegment*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_FBGLOPBGMBN_OFFSET))(this, JCACBMCIHFB, KKHENFEMFLE, PLLKPHJAIAN);
		}

		::System::Int32 IFAFPOCPLPL(::System::Int32 LBDKBFHOAKK)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_IFAFPOCPLPL_OFFSET))(this, LBDKBFHOAKK);
		}

		::System::Void LGOPFIPANEN(::UnityEngine::Vector3 FAMGHBDOHFM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_LGOPFIPANEN_OFFSET))(this, FAMGHBDOHFM);
		}

		::System::Void PBKMOMOKAKI(::System::Int32 MLAAAOBNKMK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_PBKMOMOKAKI_OFFSET))(this, MLAAAOBNKMK);
		}

		::System::Void JBDKOBHJNCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_JBDKOBHJNCH_OFFSET))(this);
		}

		::System::Single BPGMBJKINBO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_BPGMBJKINBO_OFFSET))(this);
		}

		::MoleMole::AnimationTriggerVolumeAudioConfig* CJNPOMJCEIF()
		{
			return ((::MoleMole::AnimationTriggerVolumeAudioConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_CJNPOMJCEIF_OFFSET))(this);
		}

		::System::Void EMFJOBMDLPA(::System::Int32 JKBEFNDBBMJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_EMFJOBMDLPA_OFFSET))(this, JKBEFNDBBMJ);
		}

		::UnityEngine::Transform* GIJAAPOJFOL(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_GIJAAPOJFOL_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 HBFDKDJBGCO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_HBFDKDJBGCO_OFFSET))(this);
		}

		::System::Void MLALGGAHCIN(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_MLALGGAHCIN_OFFSET))(this, JCACBMCIHFB);
		}

		::System::Boolean LGHLDHOMCJP(::System::Int32 LBDKBFHOAKK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_LGHLDHOMCJP_OFFSET))(this, LBDKBFHOAKK);
		}

		::System::Void AOHEEGAGEFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_AOHEEGAGEFH_OFFSET))(this);
		}

		::System::Boolean BADGOKEFDFI(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB, ::System::Single HILCHFMJCHO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_BADGOKEFDFI_OFFSET))(this, JCACBMCIHFB, HILCHFMJCHO);
		}

		::System::Boolean GIPJHDCAEIB(::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_GIPJHDCAEIB_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Boolean AIOOJGMCGLN(::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA* JCACBMCIHFB, ::System::Single HILCHFMJCHO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AnimationTriggerVolume_GGGLPIIHAEA*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONTRIGGERVOLUME_AIOOJGMCGLN_OFFSET))(this, JCACBMCIHFB, HILCHFMJCHO);
		}
	};
}
