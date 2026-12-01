#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class GKMDNEFCPIN;
class NapGradient;
namespace MoleMole { class MonoGhostEffect_LDPFKPANMFO; }
namespace MoleMole { class NodeMap; }
namespace MoleMole::Config { class ConfigGhostMove; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGHOSTEFFECT_BAAALLACMPD_OFFSET UNITYSDK_OFFSET(0x17D43E50)
#define MOLEMOLE_MONOGHOSTEFFECT_BOHMOLEHHLP_OFFSET UNITYSDK_OFFSET(0x17D486D0)
#define MOLEMOLE_MONOGHOSTEFFECT_CANPAKKNBBI_OFFSET UNITYSDK_OFFSET(0x17D4C290)
#define MOLEMOLE_MONOGHOSTEFFECT_CPGDNEGAGGF_OFFSET UNITYSDK_OFFSET(0x17D4BD20)
#define MOLEMOLE_MONOGHOSTEFFECT_CREATEISOLATEDGHOST_OFFSET UNITYSDK_OFFSET(0x17D45C20)
#define MOLEMOLE_MONOGHOSTEFFECT_DFFIIOMINKD_OFFSET UNITYSDK_OFFSET(0x17D44290)
#define MOLEMOLE_MONOGHOSTEFFECT_DFGCNKNILBH_OFFSET UNITYSDK_OFFSET(0x17D45910)
#define MOLEMOLE_MONOGHOSTEFFECT_DINKMIANPGP_OFFSET UNITYSDK_OFFSET(0x17D436F0)
#define MOLEMOLE_MONOGHOSTEFFECT_EMPTY_OFFSET UNITYSDK_OFFSET(0x17D42D90)
#define MOLEMOLE_MONOGHOSTEFFECT_FEPJHGEHEFC_OFFSET UNITYSDK_OFFSET(0x17D49150)
#define MOLEMOLE_MONOGHOSTEFFECT_FMNOHCCHDMA_OFFSET UNITYSDK_OFFSET(0x17D4B130)
#define MOLEMOLE_MONOGHOSTEFFECT_FOMNDBEAFKC_OFFSET UNITYSDK_OFFSET(0x17D488D0)
#define MOLEMOLE_MONOGHOSTEFFECT_GAEOCJODOCB_OFFSET UNITYSDK_OFFSET(0x17D43230)
#define MOLEMOLE_MONOGHOSTEFFECT_GETCOMPONENTSAFELY_OFFSET UNITYSDK_OFFSET(0x17D42EA0)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_ECHOTIME_OFFSET UNITYSDK_OFFSET(0x17D433D0)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_IGNOREOWNERTIMESCALE_OFFSET UNITYSDK_OFFSET(0x17D438B0)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_IGNOREWORLDTIMESCALE_OFFSET UNITYSDK_OFFSET(0x17D43680)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0x17D43440)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_MAXGHOSTCOUNT_OFFSET UNITYSDK_OFFSET(0x17D431C0)
#define MOLEMOLE_MONOGHOSTEFFECT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x17D43920)
#define MOLEMOLE_MONOGHOSTEFFECT_HDNLIKMFHLI_OFFSET UNITYSDK_OFFSET(0x17D453C0)
#define MOLEMOLE_MONOGHOSTEFFECT_HHCONEAAFNJ_OFFSET UNITYSDK_OFFSET(0x17D434D0)
#define MOLEMOLE_MONOGHOSTEFFECT_HOINJAENLPD_OFFSET UNITYSDK_OFFSET(0x17D48840)
#define MOLEMOLE_MONOGHOSTEFFECT_HPGCLJDEOIN_OFFSET UNITYSDK_OFFSET(0x17D46D50)
#define MOLEMOLE_MONOGHOSTEFFECT_IBOOGPHOOOG_OFFSET UNITYSDK_OFFSET(0x17D451D0)
#define MOLEMOLE_MONOGHOSTEFFECT_IDCFNGPAFEF_OFFSET UNITYSDK_OFFSET(0x17D49640)
#define MOLEMOLE_MONOGHOSTEFFECT_IEODDKLENPM_OFFSET UNITYSDK_OFFSET(0x17D48FA0)
#define MOLEMOLE_MONOGHOSTEFFECT_IGMLFFCHKGE_OFFSET UNITYSDK_OFFSET(0x17D49D80)
#define MOLEMOLE_MONOGHOSTEFFECT_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x17D48660)
#define MOLEMOLE_MONOGHOSTEFFECT_JEOHFMBCOAI_OFFSET UNITYSDK_OFFSET(0x17D4B150)
#define MOLEMOLE_MONOGHOSTEFFECT_JGONJKILINO_OFFSET UNITYSDK_OFFSET(0x17D4B4D0)
#define MOLEMOLE_MONOGHOSTEFFECT_JHHGDFMAHGP_OFFSET UNITYSDK_OFFSET(0x17D47B40)
#define MOLEMOLE_MONOGHOSTEFFECT_JIFEJBGKINO_OFFSET UNITYSDK_OFFSET(0x17D43FD0)
#define MOLEMOLE_MONOGHOSTEFFECT_KDFDCFBCDPB_OFFSET UNITYSDK_OFFSET(0x17D4C110)
#define MOLEMOLE_MONOGHOSTEFFECT_KICHNHMDFMP_OFFSET UNITYSDK_OFFSET(0x17D4B470)
#define MOLEMOLE_MONOGHOSTEFFECT_KNCPGMLEJML_OFFSET UNITYSDK_OFFSET(0x17D495E0)
#define MOLEMOLE_MONOGHOSTEFFECT_NCBOLNJFHPH_OFFSET UNITYSDK_OFFSET(0x17D47D70)
#define MOLEMOLE_MONOGHOSTEFFECT_NHAMLLFFDAJ_OFFSET UNITYSDK_OFFSET(0x17D49370)
#define MOLEMOLE_MONOGHOSTEFFECT_NKAMOALMEJM_OFFSET UNITYSDK_OFFSET(0x17D44070)
#define MOLEMOLE_MONOGHOSTEFFECT_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x17D4BC90)
#define MOLEMOLE_MONOGHOSTEFFECT_OLBFIPFPOGC_OFFSET UNITYSDK_OFFSET(0x17D49140)
#define MOLEMOLE_MONOGHOSTEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17D45370)
#define MOLEMOLE_MONOGHOSTEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17D44F70)
#define MOLEMOLE_MONOGHOSTEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17D42FD0)
#define MOLEMOLE_MONOGHOSTEFFECT_ONENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x17D47940)
#define MOLEMOLE_MONOGHOSTEFFECT_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17D44330)
#define MOLEMOLE_MONOGHOSTEFFECT_PCMLODMEEEF_OFFSET UNITYSDK_OFFSET(0x17D47480)
#define MOLEMOLE_MONOGHOSTEFFECT_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x17D4B140)
#define MOLEMOLE_MONOGHOSTEFFECT_PIEIHPJOHGC_OFFSET UNITYSDK_OFFSET(0x17D49250)
#define MOLEMOLE_MONOGHOSTEFFECT_PIHEPIAJPIG_OFFSET UNITYSDK_OFFSET(0x17D46550)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_ECHOTIME_OFFSET UNITYSDK_OFFSET(0x17D433E0)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_IGNOREOWNERTIMESCALE_OFFSET UNITYSDK_OFFSET(0x17D438C0)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_IGNOREWORLDTIMESCALE_OFFSET UNITYSDK_OFFSET(0x17D43690)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0x17D43450)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_MAXGHOSTCOUNT_OFFSET UNITYSDK_OFFSET(0x17D431D0)
#define MOLEMOLE_MONOGHOSTEFFECT_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x17D43930)
#define MOLEMOLE_MONOGHOSTEFFECT_STARTANDACTIVEGHOSTEFFECT_OFFSET UNITYSDK_OFFSET(0x17D46C20)
#define MOLEMOLE_MONOGHOSTEFFECT_STARTGHOSTMOVE_OFFSET UNITYSDK_OFFSET(0x17D475D0)
#define MOLEMOLE_MONOGHOSTEFFECT_STOPGHOSTEFFECT_OFFSET UNITYSDK_OFFSET(0x17D47210)
#define MOLEMOLE_MONOGHOSTEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D47A70)
#define MOLEMOLE_MONOGHOSTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D47990)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGhostEffect_TypeDefinitionIndex = 80491;

	class MonoGhostEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MonoGhostEffect*>** StaticGet_KMCPHFFLJLP()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MonoGhostEffect*>**)Il2CppClass::FromTypeDefinitionIndex(MonoGhostEffect_TypeDefinitionIndex)->GetStaticField(0x370E0);
		}
		static ::System::Boolean* StaticGet_HandleIgnoreTimeScaleInBattlePhotoMode()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoGhostEffect_TypeDefinitionIndex)->GetStaticField(0xBCA0);
		}
		static ::System::Int32* StaticGet_MJNENBJPHOC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoGhostEffect_TypeDefinitionIndex)->GetStaticField(0xBCA4);
		}
		static ::System::Int32* StaticGet_BAILDJPNDPG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoGhostEffect_TypeDefinitionIndex)->GetStaticField(0xBCA8);
		}
		::System::Boolean HHPJIHHOPHN; // 0x18
		::System::Boolean DEOJIEJGMKB; // 0x19
		::System::Boolean PDFIIOAPNIJ; // 0x1A
		::System::Byte _padding0[0x5];
		::Foundation::AssetPath EELFBHMJNNF; // 0x20
		::UnityEngine::Material* JADMKGDBAMG; // 0x30
		::System::Int32 PIOMBBNCLAC; // 0x38
		::System::Single ENMDALGMHMN; // 0x3C
		::System::Single NGKACJBFCKF; // 0x40
		::System::Boolean KIHFHJPOMGG; // 0x44
		::System::Boolean JBDKAMJOOAF; // 0x45
		::System::Boolean HidePartsByEntity; // 0x46
		::System::Boolean NeedAlwaysHandleVisibilityState; // 0x47
		::System::Collections::Generic::HashSet_1<::System::String*>* GFNBDOLMLBI; // 0x48
		::System::UInt64 MGHIFEIANNB; // 0x50
		::MoleMole::Config::ConfigGhostMove* GhostMoveConfig; // 0x58
		::GKMDNEFCPIN* AttackData; // 0x60
		::System::Boolean DGBOPOFCIJI; // 0x68
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>* JKNJBFCINLD; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::NapGradient*>* NHOEJPCNNOK; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>* DDCMAFPNIDF; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* KJNLPBKOKAD; // 0x88
		::System::Single NMAGFGAECPP; // 0x90
		::System::Byte _padding2[0x4];
		::UnityEngine::GameObject* KMCLJMPNPJI; // 0x98
		::UnityEngine::GameObject* MKEFDJJNFHF; // 0xA0
		::System::Boolean BOFNAJLNPOI; // 0xA8
		::System::Byte _padding3[0x7];
		::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* PDGDMMEEHJA; // 0xB0
		::Il2CppArray<::System::Int32>* OPKDMIALNBD; // 0xB8
		::UnityEngine::GameObject* DKMDDLLNFDB; // 0xC0
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BMMFFAGDCPK; // 0xC8
		::UnityEngine::GameObject* MMGCOMDFNBA; // 0xD0
		::System::String* FPBBNNDCKCG; // 0xD8
		::MoleMole::EntityHandle PCMGOIDOAPE; // 0xE0
		::System::Boolean HPFEDGHGGNO; // 0xF0
		::System::Byte _padding4[0x7];
		::UnityEngine::Material* OIILENHMNHI; // 0xF8
		::System::Collections::Generic::List_1<::System::String*>* KJAKJGFEJLP; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* HKELOJCFFCB; // 0x108
		::System::String* MJEMOKAHIHM; // 0x110
		::System::Boolean FGIOEBAOPAK; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT__CCTOR_OFFSET))();
		}

		static ::System::Void Empty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_EMPTY_OFFSET))();
		}

		static ::MoleMole::MonoGhostEffect* GetComponentSafely(::System::Int32 EODNLNKHOHF)
		{
			return ((::MoleMole::MonoGhostEffect*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GETCOMPONENTSAFELY_OFFSET))(EODNLNKHOHF);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Int32 get_MaxGhostCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_MAXGHOSTCOUNT_OFFSET))(this);
		}

		::System::Void set_MaxGhostCount(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_MAXGHOSTCOUNT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_EchoTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_ECHOTIME_OFFSET))(this);
		}

		::System::Void set_EchoTime(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_ECHOTIME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_LifeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_LIFETIME_OFFSET))(this);
		}

		::System::Void set_LifeTime(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_LIFETIME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IgnoreWorldTimescale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_IGNOREWORLDTIMESCALE_OFFSET))(this);
		}

		::System::Void set_IgnoreWorldTimescale(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_IGNOREWORLDTIMESCALE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IgnoreOwnerTimescale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_IGNOREOWNERTIMESCALE_OFFSET))(this);
		}

		::System::Void set_IgnoreOwnerTimescale(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_IGNOREOWNERTIMESCALE_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::EntityHandle get_OwnerEntity()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void set_OwnerEntity(::MoleMole::EntityHandle HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_SET_OWNERENTITY_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateIsolatedGhost(::System::String* NEMKIJAJPDC)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_CREATEISOLATEDGHOST_OFFSET))(this, NEMKIJAJPDC);
		}

		::System::Void StartAndActiveGhostEffect(::System::String* HKCBDPIAFGP, ::System::Int32 IOABLLBNGCI, ::System::Single MCGCEOHPLEJ, ::System::Single JNEEDNNAOCG, ::System::Boolean NOGDKGAHHHM, ::System::Boolean AAKDDIDJIAP, ::System::String* GDNBCIDDGGF, ::System::Boolean BGCLOKLAJPC, ::System::Boolean PPNJAGHOGKJ, ::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_STARTANDACTIVEGHOSTEFFECT_OFFSET))(this, HKCBDPIAFGP, IOABLLBNGCI, MCGCEOHPLEJ, JNEEDNNAOCG, NOGDKGAHHHM, AAKDDIDJIAP, GDNBCIDDGGF, BGCLOKLAJPC, PPNJAGHOGKJ, CFLFGJNBPCP);
		}

		::System::Void StopGhostEffect(::System::String* HKCBDPIAFGP, ::System::String* GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_STOPGHOSTEFFECT_OFFSET))(this, HKCBDPIAFGP, GDNBCIDDGGF);
		}

		::System::Void StartGhostMove(::GKMDNEFCPIN* GPNGAJHEPEC)
		{
			return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_STARTGHOSTMOVE_OFFSET))(this, GPNGAJHEPEC);
		}

		::System::Void OnEntityRemove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ONENTITYREMOVE_OFFSET))(this);
		}

		::System::Void HPGCLJDEOIN(::System::String* HKCBDPIAFGP, ::System::Int32 IOABLLBNGCI, ::System::Single MCGCEOHPLEJ, ::System::Single JNEEDNNAOCG, ::System::Boolean NOGDKGAHHHM, ::System::Boolean AAKDDIDJIAP, ::System::String* GDNBCIDDGGF, ::System::Boolean BGCLOKLAJPC, ::System::Boolean PPNJAGHOGKJ, ::MoleMole::Config::ConfigGhostMove* OLEHMDNGPCM, ::GKMDNEFCPIN* GPNGAJHEPEC, ::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, ::MoleMole::Config::ConfigGhostMove*, ::GKMDNEFCPIN*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_HPGCLJDEOIN_OFFSET))(this, HKCBDPIAFGP, IOABLLBNGCI, MCGCEOHPLEJ, JNEEDNNAOCG, NOGDKGAHHHM, AAKDDIDJIAP, GDNBCIDDGGF, BGCLOKLAJPC, PPNJAGHOGKJ, OLEHMDNGPCM, GPNGAJHEPEC, CFLFGJNBPCP);
		}

		::System::Void DINKMIANPGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_DINKMIANPGP_OFFSET))(this);
		}

		::System::Void HHCONEAAFNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_HHCONEAAFNJ_OFFSET))(this);
		}

		::System::Void NCBOLNJFHPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_NCBOLNJFHPH_OFFSET))(this);
		}

		::System::Boolean JHHGDFMAHGP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_JHHGDFMAHGP_OFFSET))(this);
		}

		::System::String* OLBFIPFPOGC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_OLBFIPFPOGC_OFFSET))(this);
		}

		::System::Void DFGCNKNILBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_DFGCNKNILBH_OFFSET))(this);
		}

		::UnityEngine::Transform* FEPJHGEHEFC(::UnityEngine::Transform* PKBDLOHGLEF, ::UnityEngine::Transform* GBOBCCFMMJF, ::UnityEngine::Transform* IDDHCCFLLDL)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_FEPJHGEHEFC_OFFSET))(this, PKBDLOHGLEF, GBOBCCFMMJF, IDDHCCFLLDL);
		}

		::System::Void KNCPGMLEJML(::MoleMole::MonoGhostEffect_LDPFKPANMFO* OKHNPKHPCHL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGhostEffect_LDPFKPANMFO*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_KNCPGMLEJML_OFFSET))(this, OKHNPKHPCHL);
		}

		::System::Void NKAMOALMEJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_NKAMOALMEJM_OFFSET))(this);
		}

		::System::Void IGMLFFCHKGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_IGMLFFCHKGE_OFFSET))(this);
		}

		static ::UnityEngine::Transform* NHAMLLFFDAJ(::UnityEngine::Transform* IHLDAGIKMKN, ::System::Collections::Generic::List_1<::System::Object*>* IENLBFJLPPA)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_NHAMLLFFDAJ_OFFSET))(IHLDAGIKMKN, IENLBFJLPPA);
		}

		::System::Void PIEIHPJOHGC(::UnityEngine::Transform* KBHDKLKEMOO, ::UnityEngine::Transform* GBGAGPBJOPD, ::System::Collections::Generic::List_1<::System::Object*>* DEBGPPAGAOI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_PIEIHPJOHGC_OFFSET))(this, KBHDKLKEMOO, GBGAGPBJOPD, DEBGPPAGAOI);
		}

		::System::Boolean FMNOHCCHDMA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_FMNOHCCHDMA_OFFSET))(this);
		}

		::System::Void IEODDKLENPM(::UnityEngine::Material* MEMMJMMJKCP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_IEODDKLENPM_OFFSET))(this, MEMMJMMJKCP);
		}

		::System::Boolean PEBCOJNGAFB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_PEBCOJNGAFB_OFFSET))(this);
		}

		::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HDNLIKMFHLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_HDNLIKMFHLI_OFFSET))(this);
		}

		::System::Void BAAALLACMPD(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BAAALLACMPD_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::UInt64 KICHNHMDFMP(::System::UInt64 DOBAJCCBMFM)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_KICHNHMDFMP_OFFSET))(this, DOBAJCCBMFM);
		}

		::System::Void PCMLODMEEEF(::System::String* GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_PCMLODMEEEF_OFFSET))(this, GDNBCIDDGGF);
		}

		::System::Void BOHMOLEHHLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_BOHMOLEHHLP_OFFSET))(this);
		}

		::System::Void JGONJKILINO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_JGONJKILINO_OFFSET))(this);
		}

		static ::System::Void NKIBCEOBBIC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_NKIBCEOBBIC_OFFSET))();
		}

		::System::Void FOMNDBEAFKC(::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_FOMNDBEAFKC_OFFSET))(this, CFLFGJNBPCP);
		}

		::System::Void HOINJAENLPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_HOINJAENLPD_OFFSET))(this);
		}

		::System::Void DFFIIOMINKD(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_DFFIIOMINKD_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void KDFDCFBCDPB(::System::Boolean BECIIMGNPCK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_KDFDCFBCDPB_OFFSET))(this, BECIIMGNPCK);
		}

		::System::Void JEOHFMBCOAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_JEOHFMBCOAI_OFFSET))(this);
		}

		::System::Void IBOOGPHOOOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_IBOOGPHOOOG_OFFSET))(this);
		}

		::System::Void PIHEPIAJPIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_PIHEPIAJPIG_OFFSET))(this);
		}

		::System::Void JIFEJBGKINO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_JIFEJBGKINO_OFFSET))(this);
		}

		::System::Void IDCFNGPAFEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_IDCFNGPAFEF_OFFSET))(this);
		}

		::System::Void GAEOCJODOCB(::System::Int32 KNIJMGMHKNA, ::System::Int32 GPMPDIGCOMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_GAEOCJODOCB_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
		}

		static ::System::Void CPGDNEGAGGF(::MoleMole::NodeMap* PADFKPKFOIP, ::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP, ::System::Collections::Generic::HashSet_1<::System::String*>* MNOJPLIIDNG)
		{
			return ((::System::Void(*)(::MoleMole::NodeMap*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_CPGDNEGAGGF_OFFSET))(PADFKPKFOIP, CFLFGJNBPCP, MNOJPLIIDNG);
		}

		::System::Boolean CANPAKKNBBI(::System::String* LOHEDOFPNDL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_CANPAKKNBBI_OFFSET))(this, LOHEDOFPNDL);
		}
	};
}
