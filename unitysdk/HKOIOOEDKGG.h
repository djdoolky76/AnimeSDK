#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class ELKEFPOBOIL;
class INBIFBBJNMN;
class NEMMDPMDJIP;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class MonoBehaviour; }

#define HKOIOOEDKGG_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x188CCF90)
#define HKOIOOEDKGG_BBMHEPPEMPL_OFFSET UNITYSDK_OFFSET(0x188CD740)
#define HKOIOOEDKGG_BEDNIAKPDDJ_OFFSET UNITYSDK_OFFSET(0x188CDCD0)
#define HKOIOOEDKGG_CBELGGMIFAC_OFFSET UNITYSDK_OFFSET(0x188CD890)
#define HKOIOOEDKGG_CGBGFCDAAFM_OFFSET UNITYSDK_OFFSET(0x188CC110)
#define HKOIOOEDKGG_CNEOLNHFFGG_OFFSET UNITYSDK_OFFSET(0x188CC280)
#define HKOIOOEDKGG_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x188CBB20)
#define HKOIOOEDKGG_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x188CDE40)
#define HKOIOOEDKGG_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x188CDED0)
#define HKOIOOEDKGG_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x188CDFE0)
#define HKOIOOEDKGG_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x188CD470)
#define HKOIOOEDKGG_IIFGPPBPDHM_OFFSET UNITYSDK_OFFSET(0x188CD240)
#define HKOIOOEDKGG_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x188CC400)
#define HKOIOOEDKGG_JPCDPJIJPFE_OFFSET UNITYSDK_OFFSET(0x188CBF10)
#define HKOIOOEDKGG_LFIKDLMKEAG_OFFSET UNITYSDK_OFFSET(0x188CD500)
#define HKOIOOEDKGG_LIOAHKOMKMM_OFFSET UNITYSDK_OFFSET(0x188CC9B0)
#define HKOIOOEDKGG_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x188CDF60)
#define HKOIOOEDKGG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x188CD1F0)
#define HKOIOOEDKGG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x188CBDE0)
#define HKOIOOEDKGG_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x188CBE70)
#define HKOIOOEDKGG_START_OFFSET UNITYSDK_OFFSET(0x188CBD50)
#define HKOIOOEDKGG__CCTOR_OFFSET UNITYSDK_OFFSET(0x188CC0D0)
#define HKOIOOEDKGG__CTOR_OFFSET UNITYSDK_OFFSET(0x188CC080)

inline static constexpr unsigned int HKOIOOEDKGG_TypeDefinitionIndex = 82782;

class HKOIOOEDKGG : public ::NDJOJFEBDBM
{
public:
	static ::HKOIOOEDKGG** StaticGet_GBHEDDHNJJA()
	{
		return (::HKOIOOEDKGG**)Il2CppClass::FromTypeDefinitionIndex(HKOIOOEDKGG_TypeDefinitionIndex)->GetStaticField(0x54E90);
	}
	static ::System::Int32* StaticGet_HIIPOPECOAI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HKOIOOEDKGG_TypeDefinitionIndex)->GetStaticField(0x157E0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKOIOOEDKGG__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_ONDESTROY_OFFSET))(this);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_POSTLATEUPDATE_OFFSET))(this);
	}

	static ::System::Single CGBGFCDAAFM(::ELKEFPOBOIL* HJJAAKCPDJE, ::BDAAJLIICMM* OFBIHBJCLGD, ::UnityEngine::Vector3 BDEPHJPBNHJ)
	{
		return ((::System::Single(*)(::ELKEFPOBOIL*, ::BDAAJLIICMM*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_CGBGFCDAAFM_OFFSET))(HJJAAKCPDJE, OFBIHBJCLGD, BDEPHJPBNHJ);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void JPCDPJIJPFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_JPCDPJIJPFE_OFFSET))(this);
	}

	static ::System::Void LIOAHKOMKMM(::ELKEFPOBOIL* HJJAAKCPDJE, ::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD, ::UnityEngine::Vector3 BDEPHJPBNHJ)
	{
		return ((::System::Void(*)(::ELKEFPOBOIL*, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_LIOAHKOMKMM_OFFSET))(HJJAAKCPDJE, KFBPOGANABI, OFBIHBJCLGD, BDEPHJPBNHJ);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Single CNEOLNHFFGG(::UnityEngine::Vector3 FMAFPJEAIHC, ::ELKEFPOBOIL* HJJAAKCPDJE, ::BDAAJLIICMM* OFBIHBJCLGD, ::UnityEngine::Vector3 LCLPCOEIIFJ)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::ELKEFPOBOIL*, ::BDAAJLIICMM*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_CNEOLNHFFGG_OFFSET))(FMAFPJEAIHC, HJJAAKCPDJE, OFBIHBJCLGD, LCLPCOEIIFJ);
	}

	static ::System::Void OCBKAGJIFII(::ELKEFPOBOIL* HJJAAKCPDJE)
	{
		return ((::System::Void(*)(::ELKEFPOBOIL*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_OCBKAGJIFII_OFFSET))(HJJAAKCPDJE);
	}

	static ::System::Boolean LFIKDLMKEAG(::NEMMDPMDJIP* EHLAHINFIOF)
	{
		return ((::System::Boolean(*)(::NEMMDPMDJIP*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_LFIKDLMKEAG_OFFSET))(EHLAHINFIOF);
	}

	::System::Void BEDNIAKPDDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_BEDNIAKPDDJ_OFFSET))(this);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_DBCGEGBBKCF_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Boolean CBELGGMIFAC(::NEMMDPMDJIP* EHLAHINFIOF)
	{
		return ((::System::Boolean(*)(::NEMMDPMDJIP*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_CBELGGMIFAC_OFFSET))(EHLAHINFIOF);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKOIOOEDKGG_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Boolean BBMHEPPEMPL(::UnityEngine::MonoBehaviour* PMHOMNKFKKO)
	{
		return ((::System::Boolean(*)(::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_BBMHEPPEMPL_OFFSET))(PMHOMNKFKKO);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Single IIFGPPBPDHM(::INBIFBBJNMN* CEGCONOCADK)
	{
		return ((::System::Single(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + HKOIOOEDKGG_IIFGPPBPDHM_OFFSET))(CEGCONOCADK);
	}
};
