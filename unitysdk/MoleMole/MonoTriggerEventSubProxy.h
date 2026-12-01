#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoTriggerEventDispatcher; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AAAFODIACDN_OFFSET UNITYSDK_OFFSET(0x1531A1A0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AHGEPHAPCLF_OFFSET UNITYSDK_OFFSET(0x1531ADE0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AKBNHKNDLHJ_OFFSET UNITYSDK_OFFSET(0x1531A680)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0x15317190)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_BEBLJNOGGEB_OFFSET UNITYSDK_OFFSET(0x1531A110)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_BOHBKGOLIFB_OFFSET UNITYSDK_OFFSET(0x15317C30)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_CFEHMADFDDB_OFFSET UNITYSDK_OFFSET(0x1531A420)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_CIIEPNPNDEE_OFFSET UNITYSDK_OFFSET(0x15319480)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_DCBONHCHBMH_OFFSET UNITYSDK_OFFSET(0x1531A700)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_DCKFKCICDLA_OFFSET UNITYSDK_OFFSET(0x15318260)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_EMPTY_OFFSET UNITYSDK_OFFSET(0x15319620)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x153174B0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_FLPNEACNEHK_OFFSET UNITYSDK_OFFSET(0x1531AEE0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_IHHFDEGLLAF_OFFSET UNITYSDK_OFFSET(0x15318F30)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_KEBPEJHCLBN_OFFSET UNITYSDK_OFFSET(0x153171E0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_KNNFFGLHFGG_OFFSET UNITYSDK_OFFSET(0x1531AC30)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_LLIDPMGGCNE_OFFSET UNITYSDK_OFFSET(0x1531A510)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_LMEFMAEFCKJ_OFFSET UNITYSDK_OFFSET(0x1531AB90)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MBEHLOCJAPP_OFFSET UNITYSDK_OFFSET(0x15319D60)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MCLBCJCBKKD_OFFSET UNITYSDK_OFFSET(0x15317D00)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MEHFIOBDFJM_OFFSET UNITYSDK_OFFSET(0x1531A490)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MNHFEGGFDPE_OFFSET UNITYSDK_OFFSET(0x1531B460)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NEELNFBLPAJ_OFFSET UNITYSDK_OFFSET(0x1531B1B0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NKPMFPNEFGM_OFFSET UNITYSDK_OFFSET(0x1531B5D0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NMFECBAPNLF_OFFSET UNITYSDK_OFFSET(0x1531AFC0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_OMFOAJFCBKO_OFFSET UNITYSDK_OFFSET(0x15317890)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15319920)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15319730)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONMNMJOFFHF_OFFSET UNITYSDK_OFFSET(0x1531AA70)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x153191C0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_PKMODKKAFMN_OFFSET UNITYSDK_OFFSET(0x15317EC0)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_TRYGETMAINGAMEOBJECTSAFELY_OFFSET UNITYSDK_OFFSET(0x15319A00)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15319C50)
#define MOLEMOLE_MONOTRIGGEREVENTSUBPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x15319B20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTriggerEventSubProxy_TypeDefinitionIndex = 92581;

	class MonoTriggerEventSubProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_FJNPLLMFGEI()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MonoTriggerEventSubProxy_TypeDefinitionIndex)->GetStaticField(0x41A10);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_ODNJEDMJGNA()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MonoTriggerEventSubProxy_TypeDefinitionIndex)->GetStaticField(0x41A18);
		}
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_DCHPKFDCMIJ()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(MonoTriggerEventSubProxy_TypeDefinitionIndex)->GetStaticField(0x41A20);
		}
		static ::System::Boolean* StaticGet_enableSweepTrigger()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoTriggerEventSubProxy_TypeDefinitionIndex)->GetStaticField(0xFC60);
		}
		// static const ::System::Int32 JOFIKDEIBHK = 0x40; // 0x0
		// static const ::System::Single KDHMIIDIPFI; // 0x0
		// static const ::System::Int32 ILGAJHGEEAB = 0x2; // 0x0
		::UnityEngine::GameObject* parentEntity; // 0x18
		::UnityEngine::LayerMask sweepLayerMask; // 0x20
		::System::Single minSweepDistance; // 0x24
		::System::Int32 sweepReenterCooldownFixedFrames; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* HLGOEJFDMEO; // 0x30
		::UnityEngine::Collider* LKBJNMCEJJB; // 0x38
		::UnityEngine::Vector3 ENPOJIBKHKH; // 0x40
		::System::Boolean POICLDKHONH; // 0x4C
		::System::Byte _padding1[0x3];
		::Il2CppArray<::MoleMole::MonoTriggerEventDispatcher*>* MMNLNIDCGCF; // 0x50
		::Il2CppArray<::UnityEngine::Collider*>* KPADKNGCPHN; // 0x58
		::Il2CppArray<::System::Int32>* CJEILPJMKAL; // 0x60
		::System::Int32 HDINBIPKECI; // 0x68
		::System::Byte _padding2[0x4];
		::Il2CppArray<::System::Int32>* FPMNGDJLBCM; // 0x70
		::Il2CppArray<::System::Int32>* BLABCJOOKCL; // 0x78
		::System::Int32 IOPBEHKEPGL; // 0x80
		::System::Int32 FBMNGDDDBLC; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		static ::System::Void Empty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_EMPTY_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONDISABLE_OFFSET))(this);
		}

		static ::System::Boolean TryGetMainGameObjectSafely(::System::Int32 AHFDFHHKKEA, ::System::Int32& MJFPODMFLOA)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_TRYGETMAINGAMEOBJECTSAFELY_OFFSET))(AHFDFHHKKEA, MJFPODMFLOA);
		}

		static ::System::Void MBEHLOCJAPP(::UnityEngine::Transform* CBOALDPAGBF, ::UnityEngine::Vector3 ELCEABDBOIL, ::System::Single JIEHICCJKLE, ::System::Single MJMMCGFIKBL, ::System::Int32 NNHAAHELAIG, ::UnityEngine::Vector3& OGJGIBDFJJK, ::UnityEngine::Vector3& KDBIFBDDHNL, ::System::Single& GCLGPANBPLF)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MBEHLOCJAPP_OFFSET))(CBOALDPAGBF, ELCEABDBOIL, JIEHICCJKLE, MJMMCGFIKBL, NNHAAHELAIG, OGJGIBDFJJK, KDBIFBDDHNL, GCLGPANBPLF);
		}

		::System::Void BOHBKGOLIFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_BOHBKGOLIFB_OFFSET))(this);
		}

		::System::Int32 LLIDPMGGCNE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_LLIDPMGGCNE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 AAAFODIACDN(::UnityEngine::Transform* MHJPCGBCOOL, ::System::Int32 NNHAAHELAIG)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AAAFODIACDN_OFFSET))(MHJPCGBCOOL, NNHAAHELAIG);
		}

		static ::System::Single AKBNHKNDLHJ(::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AKBNHKNDLHJ_OFFSET))(NHMAGAIEOOO);
		}

		::System::Boolean DCBONHCHBMH(::UnityEngine::Collider* BDGDECMOEKC, ::System::Int32 HKBNABCNIAH, ::System::Int32& MCKLLMDNLAL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_DCBONHCHBMH_OFFSET))(this, BDGDECMOEKC, HKBNABCNIAH, MCKLLMDNLAL);
		}

		::System::Void NEELNFBLPAJ(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NEELNFBLPAJ_OFFSET))(this, BIOCAHKFBAA);
		}

		static ::UnityEngine::Vector3 BEBLJNOGGEB(::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_BEBLJNOGGEB_OFFSET))(NHMAGAIEOOO);
		}

		::System::Void AHGEPHAPCLF(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Collider* OMBJKNONFBL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_AHGEPHAPCLF_OFFSET))(this, BIOCAHKFBAA, OMBJKNONFBL);
		}

		static ::System::Single MEHFIOBDFJM(::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Int32 NNHAAHELAIG)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MEHFIOBDFJM_OFFSET))(NHMAGAIEOOO, NNHAAHELAIG);
		}

		::System::Void CIIEPNPNDEE(::System::Int32 MCKLLMDNLAL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_CIIEPNPNDEE_OFFSET))(this, MCKLLMDNLAL);
		}

		::System::Void MCLBCJCBKKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MCLBCJCBKKD_OFFSET))(this);
		}

		::System::Boolean ONMNMJOFFHF(::UnityEngine::Collider* BDGDECMOEKC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_ONMNMJOFFHF_OFFSET))(this, BDGDECMOEKC);
		}

		static ::System::Boolean LMEFMAEFCKJ(::Il2CppArray<::System::Int32>* HGNIDHMIIHB, ::System::Int32 GFFMHPMPOKP, ::System::Int32 MCKLLMDNLAL)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_LMEFMAEFCKJ_OFFSET))(HGNIDHMIIHB, GFFMHPMPOKP, MCKLLMDNLAL);
		}

		::System::Boolean FLPNEACNEHK(::System::Int32 MCKLLMDNLAL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_FLPNEACNEHK_OFFSET))(this, MCKLLMDNLAL);
		}

		::System::Void PKMODKKAFMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_PKMODKKAFMN_OFFSET))(this);
		}

		::System::Int32 DCKFKCICDLA(::UnityEngine::Vector3 AJGEIPNHMJD, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single BBDMNCGNJMI)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_DCKFKCICDLA_OFFSET))(this, AJGEIPNHMJD, NNHAAHELAIG, BBDMNCGNJMI);
		}

		::System::Boolean NMFECBAPNLF(::MoleMole::MonoTriggerEventDispatcher* BJAOLGEBLML, ::UnityEngine::Collider* OMBJKNONFBL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoTriggerEventDispatcher*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NMFECBAPNLF_OFFSET))(this, BJAOLGEBLML, OMBJKNONFBL);
		}

		::System::Void MNHFEGGFDPE(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_MNHFEGGFDPE_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void KEBPEJHCLBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_KEBPEJHCLBN_OFFSET))(this);
		}

		::System::Void OMFOAJFCBKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_OMFOAJFCBKO_OFFSET))(this);
		}

		static ::System::Single CFEHMADFDDB(::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Int32 NNHAAHELAIG)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_CFEHMADFDDB_OFFSET))(NHMAGAIEOOO, NNHAAHELAIG);
		}

		::System::Void IHHFDEGLLAF(::System::Int32 GHBHAJOEHAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_IHHFDEGLLAF_OFFSET))(this, GHBHAJOEHAN);
		}

		::System::Boolean NKPMFPNEFGM(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_NKPMFPNEFGM_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Int32 KNNFFGLHFGG(::System::Int32 MCKLLMDNLAL)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTRIGGEREVENTSUBPROXY_KNNFFGLHFGG_OFFSET))(this, MCKLLMDNLAL);
		}
	};
}
