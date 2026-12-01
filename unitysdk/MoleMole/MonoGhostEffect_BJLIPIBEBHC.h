#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBGFJGJEGIL.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector4.h"

class INBIFBBJNMN;
class NapGradient;
namespace MoleMole { class MonoGhostEffect; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigGhostMove; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_AKMMMFGGPLJ_OFFSET UNITYSDK_OFFSET(0x131ADEE0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x131B0CF0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BCGLFHEHOFH_OFFSET UNITYSDK_OFFSET(0x131AF1F0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BFIEEFFFABN_OFFSET UNITYSDK_OFFSET(0x131AAB90)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BFMEAMHHCHH_OFFSET UNITYSDK_OFFSET(0x131AD2C0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BNGHLNNDMGC_OFFSET UNITYSDK_OFFSET(0x131B14D0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BOOCEHBCBMJ_OFFSET UNITYSDK_OFFSET(0x131AD390)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_COHKNPKDJPP_OFFSET UNITYSDK_OFFSET(0x131B0BC0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DDLDKILKONI_OFFSET UNITYSDK_OFFSET(0x131AD340)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DINMHKDINIJ_OFFSET UNITYSDK_OFFSET(0x131AD940)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DKBMFOIOHED_OFFSET UNITYSDK_OFFSET(0x131AC880)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_EINIDFOLMBE_OFFSET UNITYSDK_OFFSET(0x131AD0A0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FALMDHAJIFA_OFFSET UNITYSDK_OFFSET(0x131AA770)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FBCGLLACMAE_OFFSET UNITYSDK_OFFSET(0x131B0C10)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FFBBOGHJGJI_OFFSET UNITYSDK_OFFSET(0x131AC910)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FFIJFHIDGCM_OFFSET UNITYSDK_OFFSET(0x131AD4B0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FLOCIPKFJHG_OFFSET UNITYSDK_OFFSET(0x131ACA50)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FMOBOMMMLAL_OFFSET UNITYSDK_OFFSET(0x131B0430)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FNLMHBEKBJL_OFFSET UNITYSDK_OFFSET(0x131AC970)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HGJBCCIFEBN_OFFSET UNITYSDK_OFFSET(0x131AACB0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HIHHIAFGOPG_OFFSET UNITYSDK_OFFSET(0x131AA8A0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HJMAGMDNDGJ_OFFSET UNITYSDK_OFFSET(0x131AE980)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_IEODDKLENPM_OFFSET UNITYSDK_OFFSET(0x131AF690)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x131AAC50)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_JGBPOFKKLDM_OFFSET UNITYSDK_OFFSET(0x131B1730)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_KGPGGCJHDIO_OFFSET UNITYSDK_OFFSET(0x131ACB70)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x131B03D0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_MMJAHHCKLJC_OFFSET UNITYSDK_OFFSET(0x131AA830)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NGAIPGOCIDK_OFFSET UNITYSDK_OFFSET(0x131B0B20)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NKEGLANJFFF_OFFSET UNITYSDK_OFFSET(0x131B13F0)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NLNECEHAGDC_OFFSET UNITYSDK_OFFSET(0x131AE720)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NNKEKNDOKPD_OFFSET UNITYSDK_OFFSET(0x131AD300)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_OBALAAJEGFE_OFFSET UNITYSDK_OFFSET(0x131ADE20)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_OPJPDFHPDGA_OFFSET UNITYSDK_OFFSET(0x131AF410)
#define MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x131AA130)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGhostEffect_BJLIPIBEBHC_TypeDefinitionIndex = 80495;

	class MonoGhostEffect_BJLIPIBEBHC : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* ACDBHPIIAEL; // 0x10
		::Il2CppArray<::UnityEngine::Material*>* EBMNKDMLELO; // 0x18
		::Il2CppArray<::UnityEngine::Material*>* GAAOGBKKEDD; // 0x20
		::UnityEngine::SkinnedMeshRenderer* KNCGECLGKBE; // 0x28
		::MoleMole::Battle::Entity* PCMGOIDOAPE; // 0x30
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Object*>*>* LMDMJHDFLFN; // 0x38
		::MoleMole::Config::ConfigGhostMove* BKJLCHABOMN; // 0x40
		::UnityEngine::Renderer* IPIGBJCGBLE; // 0x48
		::Il2CppArray<::UnityEngine::Material*>* NLOJGMDDFLL; // 0x50
		::MoleMole::MonoGhostEffect* HFBPJHDKGNG; // 0x58
		::System::String* INJHDHLBCDJ; // 0x60
		::UnityEngine::MeshRenderer* CNDMDOEHHAM; // 0x68
		::MoleMole::EntityHandle GOCBILGHFKA; // 0x70
		::UnityEngine::Mesh* MLAMDKHLIMF; // 0x80
		::BBGFJGJEGIL JKFMKNKLAPA; // 0x88
		::System::Single JNEEDNNAOCG; // 0x98
		::UnityEngine::Vector3 MBMOMOAAHDF; // 0x9C
		::System::Single JCIKLJAOLIC; // 0xA8
		::System::Boolean CAELIOKBNOP; // 0xAC
		::System::Boolean FBHEIJPMNMJ; // 0xAD
		::System::Boolean ACNDOKKBPDA; // 0xAE
		::System::Boolean EMPKFKEPLHF; // 0xAF
		::System::Boolean LDDOENEKJGO; // 0xB0
		::System::Byte _padding0[0x3];
		::System::Single NOFMOCNDBJH; // 0xB4
		::System::Int32 KIDJJJLGEPH; // 0xB8
		::UnityEngine::Vector3 MHCOGFNCACF; // 0xBC
		::UnityEngine::Vector3 NMJMMIFNMKF; // 0xC8
		::System::Single OHNJMAIDGJP; // 0xD4
		::System::Single JDENFPNBKCH; // 0xD8
		::System::Int32 DDBLOJPPPKC; // 0xDC

		::System::Void _ctor(::UnityEngine::SkinnedMeshRenderer* MKEOEFJMNDD, ::UnityEngine::MeshRenderer* EKAKADCBNCK, ::UnityEngine::Mesh* CENCPIJHPGK, ::System::Single JNEEDNNAOCG, ::MoleMole::Battle::Entity* EIOGOHLIMIJ, ::MoleMole::MonoGhostEffect* PNJBFJPLHJE, ::UnityEngine::Material* LDEFMFOIINN, ::System::Boolean BGCLOKLAJPC, ::System::Int32 MIIEGMEKMIL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::MeshRenderer*, ::UnityEngine::Mesh*, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::MonoGhostEffect*, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC__CTOR_OFFSET))(this, MKEOEFJMNDD, EKAKADCBNCK, CENCPIJHPGK, JNEEDNNAOCG, EIOGOHLIMIJ, PNJBFJPLHJE, LDEFMFOIINN, BGCLOKLAJPC, MIIEGMEKMIL);
		}

		::UnityEngine::Transform* MMJAHHCKLJC()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_MMJAHHCKLJC_OFFSET))(this);
		}

		::System::Void HIHHIAFGOPG(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HIHHIAFGOPG_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void BFIEEFFFABN(::MoleMole::EntityHandle NHLEALLDKGE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BFIEEFFFABN_OFFSET))(this, NHLEALLDKGE);
		}

		::UnityEngine::Transform* IJJFBIMIPBJ()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_IJJFBIMIPBJ_OFFSET))(this);
		}

		::System::Void HGJBCCIFEBN(::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* MPJCMHGHPPL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::NapGradient*>* AFGPPFLKLIH, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>* IIHNIDHJFON)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::NapGradient*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HGJBCCIFEBN_OFFSET))(this, MPJCMHGHPPL, AFGPPFLKLIH, IIHNIDHJFON);
		}

		::System::String* FALMDHAJIFA(::System::String* DNDEDPBHDOD)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FALMDHAJIFA_OFFSET))(this, DNDEDPBHDOD);
		}

		::System::Void DKBMFOIOHED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DKBMFOIOHED_OFFSET))(this);
		}

		::System::Void FFBBOGHJGJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FFBBOGHJGJI_OFFSET))(this);
		}

		::System::Void FLOCIPKFJHG(::UnityEngine::Vector3 CNFMLAODBOO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FLOCIPKFJHG_OFFSET))(this, CNFMLAODBOO);
		}

		::System::Void KGPGGCJHDIO(::UnityEngine::Material* LDEFMFOIINN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_KGPGGCJHDIO_OFFSET))(this, LDEFMFOIINN);
		}

		::System::Void FFIJFHIDGCM(::System::Boolean& HJACMFHFPEE, ::UnityEngine::Vector4& FIOIENNNJCO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FFIJFHIDGCM_OFFSET))(this, HJACMFHFPEE, FIOIENNNJCO);
		}

		::System::Void OBALAAJEGFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_OBALAAJEGFE_OFFSET))(this);
		}

		::System::Void FNLMHBEKBJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FNLMHBEKBJL_OFFSET))(this);
		}

		::System::Void AKMMMFGGPLJ(::UnityEngine::Material* LDEFMFOIINN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_AKMMMFGGPLJ_OFFSET))(this, LDEFMFOIINN);
		}

		::System::Void HJMAGMDNDGJ(::System::Single FEHLFNMMAKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_HJMAGMDNDGJ_OFFSET))(this, FEHLFNMMAKH);
		}

		::System::Void BCGLFHEHOFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BCGLFHEHOFH_OFFSET))(this);
		}

		::System::Boolean OPJPDFHPDGA(::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_OPJPDFHPDGA_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void IEODDKLENPM(::UnityEngine::SkinnedMeshRenderer* LBIMGAGHOFL, ::UnityEngine::Material* MEMMJMMJKCP, ::UnityEngine::Material* EBLKOFGEODE, ::System::Single JNEEDNNAOCG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_IEODDKLENPM_OFFSET))(this, LBIMGAGHOFL, MEMMJMMJKCP, EBLKOFGEODE, JNEEDNNAOCG);
		}

		::System::Void MBBDDIBOEDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_MBBDDIBOEDL_OFFSET))(this);
		}

		::System::Void BOOCEHBCBMJ(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion AKGLNEIJBMM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BOOCEHBCBMJ_OFFSET))(this, FAMHCMKDHNF, AKGLNEIJBMM);
		}

		::System::Void DDLDKILKONI(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DDLDKILKONI_OFFSET))(this, DIBNAONEAPG);
		}

		::System::Void NGAIPGOCIDK(::System::UInt32 GPDCAKAALFJ, ::UnityEngine::Vector3 MPNDODGBAMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NGAIPGOCIDK_OFFSET))(this, GPDCAKAALFJ, MPNDODGBAMF);
		}

		::System::Boolean COHKNPKDJPP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_COHKNPKDJPP_OFFSET))(this);
		}

		::System::Void FBCGLLACMAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FBCGLLACMAE_OFFSET))(this);
		}

		::System::Void FMOBOMMMLAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_FMOBOMMMLAL_OFFSET))(this);
		}

		::System::Void BFMEAMHHCHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BFMEAMHHCHH_OFFSET))(this);
		}

		::System::Void NLNECEHAGDC(::UnityEngine::Material* HCAFNNCCBEP, ::UnityEngine::Vector4 FIOIENNNJCO, ::System::Boolean HJACMFHFPEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NLNECEHAGDC_OFFSET))(this, HCAFNNCCBEP, FIOIENNNJCO, HJACMFHFPEE);
		}

		::System::Void NNKEKNDOKPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NNKEKNDOKPD_OFFSET))(this);
		}

		::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void BNGHLNNDMGC(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Single MNDLGJBACCI)
		{
			return ((::System::Void(*)(::PVOID, ::INBIFBBJNMN*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_BNGHLNNDMGC_OFFSET))(this, GCEMHLDNCGE, MNDLGJBACCI);
		}

		::System::Void NKEGLANJFFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_NKEGLANJFFF_OFFSET))(this);
		}

		::System::Void EINIDFOLMBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_EINIDFOLMBE_OFFSET))(this);
		}

		::System::Void DINMHKDINIJ(::System::Boolean HJACMFHFPEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_DINMHKDINIJ_OFFSET))(this, HJACMFHFPEE);
		}

		::System::Void JGBPOFKKLDM(::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BJLIPIBEBHC_JGBPOFKKLDM_OFFSET))(this, FAMHCMKDHNF);
		}
	};
}
