#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBGFJGJEGIL.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class INBIFBBJNMN;
class NPMDJLIFFLE;
class NapGradient;
namespace MoleMole { class MonoGhostEffect_BJLIPIBEBHC; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_AIPKILLALML_OFFSET UNITYSDK_OFFSET(0x1AD549B0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_AOMHJDOKDHC_OFFSET UNITYSDK_OFFSET(0x1AD559A0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AD54E10)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BFIEEFFFABN_OFFSET UNITYSDK_OFFSET(0x1AD56400)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BGMDJBGJIKM_OFFSET UNITYSDK_OFFSET(0x1AD56BD0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BNGHLNNDMGC_OFFSET UNITYSDK_OFFSET(0x1AD55420)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BOOCEHBCBMJ_OFFSET UNITYSDK_OFFSET(0x1AD56120)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_CJNCDLNMFMG_OFFSET UNITYSDK_OFFSET(0x1AD55A00)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_COHKNPKDJPP_OFFSET UNITYSDK_OFFSET(0x1AD54970)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x1AD548F0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FBCGLLACMAE_OFFSET UNITYSDK_OFFSET(0x1AD54CA0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FFBBOGHJGJI_OFFSET UNITYSDK_OFFSET(0x1AD557D0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FNLMHBEKBJL_OFFSET UNITYSDK_OFFSET(0x1AD55830)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_GLMDGFNFLEG_OFFSET UNITYSDK_OFFSET(0x1AD56990)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_HJMAGMDNDGJ_OFFSET UNITYSDK_OFFSET(0x1AD569F0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_IEODDKLENPM_OFFSET UNITYSDK_OFFSET(0x1AD54A80)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_JAKGJFDCEBP_OFFSET UNITYSDK_OFFSET(0x1AD564C0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_JOKNPDMBMOE_OFFSET UNITYSDK_OFFSET(0x1AD55B50)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_KGPGGCJHDIO_OFFSET UNITYSDK_OFFSET(0x1AD55E10)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1AD55BB0)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OEKCEAKFMKD_OFFSET UNITYSDK_OFFSET(0x1AD54830)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OJNCGNIDBCC_OFFSET UNITYSDK_OFFSET(0x1AD55700)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1AD55D40)
#define MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD545B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGhostEffect_LDPFKPANMFO_TypeDefinitionIndex = 80494;

	class MonoGhostEffect_LDPFKPANMFO : public ::System::Object
	{
	public:
		::INBIFBBJNMN* CDFNIFABJCC; // 0x10
		::NPMDJLIFFLE* IMPHFHBJMDC; // 0x18
		::UnityEngine::Transform* KDGLGALNGFF; // 0x20
		::MoleMole::Battle::Entity* FAHBGOJBNHH; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* JGLHIDBKEJP; // 0x30
		::MoleMole::EntityHandle GOCBILGHFKA; // 0x38
		::BBGFJGJEGIL JKFMKNKLAPA; // 0x48
		::System::Single NOFMOCNDBJH; // 0x58
		::System::Boolean LDDOENEKJGO; // 0x5C
		::System::Boolean GFHDFFIKJDN; // 0x5D
		::System::Boolean CAELIOKBNOP; // 0x5E
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 MHCOGFNCACF; // 0x60
		::System::Boolean BKACMPCPLFA; // 0x6C
		::System::Boolean NIMDEDPFKOK; // 0x6D
		::System::Byte _padding1[0x2];
		::System::Single JCIKLJAOLIC; // 0x70
		::System::Single NGKACJBFCKF; // 0x74

		::System::Void _ctor(::MoleMole::Battle::Entity* LJMMGPMHHFO, ::UnityEngine::Transform* ILMBIAFPJDA, ::System::Single JNEEDNNAOCG, ::System::Boolean KGKMHCPPFPA, ::System::Boolean OFBGNJMADNG, ::System::Boolean EMPKFKEPLHF, ::System::Boolean BGCLOKLAJPC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO__CTOR_OFFSET))(this, LJMMGPMHHFO, ILMBIAFPJDA, JNEEDNNAOCG, KGKMHCPPFPA, OFBGNJMADNG, EMPKFKEPLHF, BGCLOKLAJPC);
		}

		::System::Void OEKCEAKFMKD(::UnityEngine::Vector3 CNFMLAODBOO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OEKCEAKFMKD_OFFSET))(this, CNFMLAODBOO);
		}

		::System::Void DPAAKEIEDBH(::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_DPAAKEIEDBH_OFFSET))(this, FAMHCMKDHNF);
		}

		::System::Boolean COHKNPKDJPP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_COHKNPKDJPP_OFFSET))(this);
		}

		::System::Boolean AIPKILLALML()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_AIPKILLALML_OFFSET))(this);
		}

		::System::Void IEODDKLENPM(::UnityEngine::Material* MEMMJMMJKCP, ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* NPEBKEENBFO, ::UnityEngine::Material* LDEFMFOIINN, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* JKNJBFCINLD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::NapGradient*>* NHOEJPCNNOK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>* DDCMAFPNIDF, ::System::Single JNEEDNNAOCG, ::System::Boolean NOGDKGAHHHM, ::System::Boolean AAKDDIDJIAP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>*, ::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::NapGradient*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_IEODDKLENPM_OFFSET))(this, MEMMJMMJKCP, NPEBKEENBFO, LDEFMFOIINN, JKNJBFCINLD, NHOEJPCNNOK, DDCMAFPNIDF, JNEEDNNAOCG, NOGDKGAHHHM, AAKDDIDJIAP);
		}

		::System::Void APNOPDLLKKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_APNOPDLLKKA_OFFSET))(this);
		}

		::System::Void FFBBOGHJGJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FFBBOGHJGJI_OFFSET))(this);
		}

		::System::Void AOMHJDOKDHC(::System::Boolean KGKMHCPPFPA, ::System::Boolean OFBGNJMADNG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_AOMHJDOKDHC_OFFSET))(this, KGKMHCPPFPA, OFBGNJMADNG);
		}

		::System::Void CJNCDLNMFMG(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_CJNCDLNMFMG_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void JOKNPDMBMOE(::System::Single JNEEDNNAOCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_JOKNPDMBMOE_OFFSET))(this, JNEEDNNAOCG);
		}

		::System::Void MBBDDIBOEDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_MBBDDIBOEDL_OFFSET))(this);
		}

		::System::Void OOEFFNHLOAH(::MoleMole::MonoGhostEffect_BJLIPIBEBHC* DIFKLCOBBFD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGhostEffect_BJLIPIBEBHC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OOEFFNHLOAH_OFFSET))(this, DIFKLCOBBFD);
		}

		::System::Void KGPGGCJHDIO(::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_KGPGGCJHDIO_OFFSET))(this, DIBNAONEAPG);
		}

		::System::Void FNLMHBEKBJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FNLMHBEKBJL_OFFSET))(this);
		}

		::System::Void JAKGJFDCEBP(::System::Boolean DCDGGLMIONB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_JAKGJFDCEBP_OFFSET))(this, DCDGGLMIONB);
		}

		::System::Void FBCGLLACMAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_FBCGLLACMAE_OFFSET))(this);
		}

		::System::Void BOOCEHBCBMJ(::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BOOCEHBCBMJ_OFFSET))(this, FAMHCMKDHNF);
		}

		::System::Single GLMDGFNFLEG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_GLMDGFNFLEG_OFFSET))(this);
		}

		::System::Void BFIEEFFFABN(::MoleMole::EntityHandle NHLEALLDKGE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BFIEEFFFABN_OFFSET))(this, NHLEALLDKGE);
		}

		::System::Void HJMAGMDNDGJ(::System::Single BPFICCJBDOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_HJMAGMDNDGJ_OFFSET))(this, BPFICCJBDOD);
		}

		::System::Void BGMDJBGJIKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BGMDJBGJIKM_OFFSET))(this);
		}

		::System::Void BNGHLNNDMGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_BNGHLNNDMGC_OFFSET))(this);
		}

		::System::Boolean OJNCGNIDBCC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LDPFKPANMFO_OJNCGNIDBCC_OFFSET))(this);
		}
	};
}
