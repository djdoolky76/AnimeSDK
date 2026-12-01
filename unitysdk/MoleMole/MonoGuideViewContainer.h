#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoGuideViewContainer_GKMJGPNHABD; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_AHFHJCBNMDG_OFFSET UNITYSDK_OFFSET(0x12ABDC00)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_AWAKE_OFFSET UNITYSDK_OFFSET(0x12AB98B0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_BKCALFMELEL_OFFSET UNITYSDK_OFFSET(0x12ABA990)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_CJHFNODCLKP_OFFSET UNITYSDK_OFFSET(0x12ABBFE0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_EBBNEACDBMJ_OFFSET UNITYSDK_OFFSET(0x12ABE420)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_EBGBLOKGHJK_OFFSET UNITYSDK_OFFSET(0x12ABC270)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_FIIJOOFMPOL_OFFSET UNITYSDK_OFFSET(0x12ABCAA0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_FKIMDHBELME_1_OFFSET UNITYSDK_OFFSET(0x12ABD230)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_FKIMDHBELME_OFFSET UNITYSDK_OFFSET(0x12ABD130)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_GBKDMIIABHJ_OFFSET UNITYSDK_OFFSET(0x12AB9C70)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x12AB9BF0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_HKMDMDLMMFO_OFFSET UNITYSDK_OFFSET(0x12ABDEB0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_HLMIFDGCJEJ_OFFSET UNITYSDK_OFFSET(0x12ABC120)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_LAAGLALNELJ_OFFSET UNITYSDK_OFFSET(0x12ABC840)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x12AB9AD0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_MBDIHHDEFLB_OFFSET UNITYSDK_OFFSET(0x12ABD300)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_MMHEJCHNNOA_OFFSET UNITYSDK_OFFSET(0x12AB9A80)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_NLDIKFLGDLJ_1_OFFSET UNITYSDK_OFFSET(0x12ABB790)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_NLDIKFLGDLJ_OFFSET UNITYSDK_OFFSET(0x12ABB350)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_NOHANIECKPI_1_OFFSET UNITYSDK_OFFSET(0x12ABD5F0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_NOHANIECKPI_OFFSET UNITYSDK_OFFSET(0x12ABC2F0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_POMBDEGGBMH_OFFSET UNITYSDK_OFFSET(0x12ABAE00)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_PONLCKMMOFG_OFFSET UNITYSDK_OFFSET(0x12ABAF90)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETTARGET_1_OFFSET UNITYSDK_OFFSET(0x12ABB5E0)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETTARGET_OFFSET UNITYSDK_OFFSET(0x12ABB200)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETVIEWENABLE_OFFSET UNITYSDK_OFFSET(0x12AB9A20)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETVIEWVISABLE_OFFSET UNITYSDK_OFFSET(0x12ABB190)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPALL_OFFSET UNITYSDK_OFFSET(0x12ABA910)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x12ABB030)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPTARGETPOINT_OFFSET UNITYSDK_OFFSET(0x12ABAC90)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_WARNNINGTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x12ABBB70)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER_WARNNINGTARGET_OFFSET UNITYSDK_OFFSET(0x12ABBA10)
#define MOLEMOLE_MONOGUIDEVIEWCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x12ABBCD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGuideViewContainer_TypeDefinitionIndex = 60750;

	class MonoGuideViewContainer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single DEKHPNOPHHN; // 0x0
		::UnityEngine::GameObject* arrowTemplate; // 0x18
		::UnityEngine::Vector2 BorderRange; // 0x20
		::UnityEngine::Sprite* iconEnemy; // 0x28
		::UnityEngine::Sprite* iconSelf; // 0x30
		::UnityEngine::Sprite* iconNeutral; // 0x38
		::System::Single iconFadeOutTime; // 0x40
		::System::Single tweenScaleSize; // 0x44
		::System::Single tweenScaleTime; // 0x48
		::System::Boolean KPGCHJFIKEO; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single JHPKOHGEHFO; // 0x50
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* DJJFPEIIDCM; // 0x58
		::UnityEngine::Camera* HDHMAIBOENJ; // 0x60
		::UnityEngine::RectTransform* DPMIGGDHDND; // 0x68
		::System::Single FAHHFODPKFB; // 0x70
		::System::Single CKNFJMFJDIO; // 0x74
		::System::Collections::Generic::Queue_1<::System::Object*>* IAIGHLIPPOI; // 0x78
		::System::Collections::Generic::List_1<::System::UInt32>* IDJGAILNEKJ; // 0x80
		::System::Collections::Generic::List_1<::System::Int32>* JLNNHBMJKOO; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* HCJBIJNMBPF; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* KEPMNBECMMI; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* PIJNIFIICNE; // 0xA0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* GEEKMDDBILE; // 0xA8
		::System::Collections::Generic::HashSet_1<::System::Int32>* JKILJDANMHL; // 0xB0
		::System::Int32 JOEMPAKFFNM; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void StopAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPALL_OFFSET))(this);
		}

		::System::Void StopTargetPoint(::System::Collections::Generic::List_1<::System::String*>* APHKBGGOBEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPTARGETPOINT_OFFSET))(this, APHKBGGOBEE);
		}

		::System::Void StopTargetEntity(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_STOPTARGETENTITY_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void SetViewEnable(::System::Boolean BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETVIEWENABLE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void SetViewVisable(::System::Boolean IAEPOMDPAEK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETVIEWVISABLE_OFFSET))(this, IAEPOMDPAEK);
		}

		::System::Int32 SetTarget(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single MKFKIBIJLFN, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::String* DOEGAEOJGPB)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETTARGET_OFFSET))(this, LHCBBLIBCLL, MKFKIBIJLFN, AHIMGFFIFBF, DOEGAEOJGPB);
		}

		::System::UInt32 SetTarget_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single MKFKIBIJLFN, ::MoleMole::Config::CampType AHIMGFFIFBF)
		{
			return ((::System::UInt32(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_SETTARGET_1_OFFSET))(this, GKLLGGAELNG, MKFKIBIJLFN, AHIMGFFIFBF);
		}

		::System::Void WarnningTarget(::System::Int32 BIOCAHKFBAA, ::System::Boolean FHBMIENKIKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_WARNNINGTARGET_OFFSET))(this, BIOCAHKFBAA, FHBMIENKIKH);
		}

		::System::Void WarnningTargetEntity(::System::UInt32 NPEBDKCKMOI, ::System::Boolean FHBMIENKIKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_WARNNINGTARGETENTITY_OFFSET))(this, NPEBDKCKMOI, FHBMIENKIKH);
		}

		::System::Void CJHFNODCLKP(::System::UInt32 HJCGMCBJIIM, ::UnityEngine::Vector3 KOJOGEIJCOL, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_CJHFNODCLKP_OFFSET))(this, HJCGMCBJIIM, KOJOGEIJCOL, NLIGAOIEMNM);
		}

		::System::Void BKCALFMELEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_BKCALFMELEL_OFFSET))(this);
		}

		::System::Boolean GMFCJJFOIMG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_GMFCJJFOIMG_OFFSET))(this);
		}

		::System::Void NLDIKFLGDLJ(::System::Int32 BIOCAHKFBAA, ::System::Single MKFKIBIJLFN, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::String* DOEGAEOJGPB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::MoleMole::Config::CampType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_NLDIKFLGDLJ_OFFSET))(this, BIOCAHKFBAA, MKFKIBIJLFN, AHIMGFFIFBF, DOEGAEOJGPB);
		}

		::UnityEngine::Transform* LAAGLALNELJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_LAAGLALNELJ_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void NOHANIECKPI(::UnityEngine::Vector3 LHCBBLIBCLL, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_NOHANIECKPI_OFFSET))(this, LHCBBLIBCLL, NLIGAOIEMNM);
		}

		::System::Void FKIMDHBELME(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_FKIMDHBELME_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void FKIMDHBELME_1(::System::UInt32 HJCGMCBJIIM)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_FKIMDHBELME_1_OFFSET))(this, HJCGMCBJIIM);
		}

		::System::Boolean MBDIHHDEFLB(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_MBDIHHDEFLB_OFFSET))(this, IIEKNHJHMDC);
		}

		::System::Void NOHANIECKPI_1(::MoleMole::Battle::Entity* IIEKNHJHMDC, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_NOHANIECKPI_1_OFFSET))(this, IIEKNHJHMDC, NLIGAOIEMNM);
		}

		::System::Int32 POMBDEGGBMH(::System::String* DOEGAEOJGPB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_POMBDEGGBMH_OFFSET))(this, DOEGAEOJGPB);
		}

		::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* HLMIFDGCJEJ()
		{
			return ((::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_HLMIFDGCJEJ_OFFSET))(this);
		}

		::System::Void AHFHJCBNMDG(::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 IPHEFPNHHJH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_AHFHJCBNMDG_OFFSET))(this, DPMGKOELAAK, IPHEFPNHHJH, KOJOGEIJCOL, NLIGAOIEMNM, BIOCAHKFBAA);
		}

		::System::Void GBKDMIIABHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_GBKDMIIABHJ_OFFSET))(this);
		}

		::System::Void PONLCKMMOFG(::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_PONLCKMMOFG_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void NLDIKFLGDLJ_1(::MoleMole::Battle::Entity* IIEKNHJHMDC, ::System::Single MKFKIBIJLFN, ::MoleMole::Config::CampType AHIMGFFIFBF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_NLDIKFLGDLJ_1_OFFSET))(this, IIEKNHJHMDC, MKFKIBIJLFN, AHIMGFFIFBF);
		}

		::System::Void EBGBLOKGHJK(::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_EBGBLOKGHJK_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void MMHEJCHNNOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_MMHEJCHNNOA_OFFSET))(this);
		}

		::System::Single EBBNEACDBMJ(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_EBBNEACDBMJ_OFFSET))(this, IIEKNHJHMDC);
		}

		::System::Void HKMDMDLMMFO(::MoleMole::Battle::Entity* IIEKNHJHMDC, ::UnityEngine::Vector3 IPHEFPNHHJH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD* NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::MonoGuideViewContainer_GKMJGPNHABD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_HKMDMDLMMFO_OFFSET))(this, IIEKNHJHMDC, IPHEFPNHHJH, KOJOGEIJCOL, NLIGAOIEMNM);
		}

		::System::Void FIIJOOFMPOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGUIDEVIEWCONTAINER_FIIJOOFMPOL_OFFSET))(this);
		}
	};
}
