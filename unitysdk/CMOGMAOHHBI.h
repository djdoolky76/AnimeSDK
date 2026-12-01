#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/AI/NavMeshHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GFGLPJPJPHG;
class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMOGMAOHHBI_AAGFLLBJPFJ_OFFSET UNITYSDK_OFFSET(0x18F73860)
#define CMOGMAOHHBI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x18F6F450)
#define CMOGMAOHHBI_BLBFACEFBFH_OFFSET UNITYSDK_OFFSET(0x18F6EDA0)
#define CMOGMAOHHBI_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x18F70D50)
#define CMOGMAOHHBI_CHDFFANGHCK_OFFSET UNITYSDK_OFFSET(0x18F6FF20)
#define CMOGMAOHHBI_CNBAPLKKCBK_OFFSET UNITYSDK_OFFSET(0x18F6ED10)
#define CMOGMAOHHBI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18F6E6B0)
#define CMOGMAOHHBI_EOIAOFJFGCH_OFFSET UNITYSDK_OFFSET(0x18F70230)
#define CMOGMAOHHBI_FKFOLLKOLJL_OFFSET UNITYSDK_OFFSET(0x18F6EF70)
#define CMOGMAOHHBI_FLOBNAILKIE_OFFSET UNITYSDK_OFFSET(0x18F70DE0)
#define CMOGMAOHHBI_GAFHCKEJBIE_OFFSET UNITYSDK_OFFSET(0x18F6EC40)
#define CMOGMAOHHBI_GOAFMALDHGI_OFFSET UNITYSDK_OFFSET(0x18F72720)
#define CMOGMAOHHBI_HALEBFAMABD_OFFSET UNITYSDK_OFFSET(0x18F70BE0)
#define CMOGMAOHHBI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18F73D40)
#define CMOGMAOHHBI_IJOJEPKJAIL_OFFSET UNITYSDK_OFFSET(0x18F70B10)
#define CMOGMAOHHBI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18F71EF0)
#define CMOGMAOHHBI_JBEEGPIEGPA_OFFSET UNITYSDK_OFFSET(0x18F6EAE0)
#define CMOGMAOHHBI_JPBPGLNCIFP_1_OFFSET UNITYSDK_OFFSET(0x18F712F0)
#define CMOGMAOHHBI_JPBPGLNCIFP_OFFSET UNITYSDK_OFFSET(0x18F71060)
#define CMOGMAOHHBI_LACGMPPJODI_OFFSET UNITYSDK_OFFSET(0x18F72B90)
#define CMOGMAOHHBI_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18F6E910)
#define CMOGMAOHHBI_MENIFCOBLPN_OFFSET UNITYSDK_OFFSET(0x18F717F0)
#define CMOGMAOHHBI_MLPMNHJFBHO_OFFSET UNITYSDK_OFFSET(0x18F6F170)
#define CMOGMAOHHBI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x18F6EF20)
#define CMOGMAOHHBI_OENKKHKLNIM_OFFSET UNITYSDK_OFFSET(0x18F6FC00)
#define CMOGMAOHHBI_OPHBDGIFENN_OFFSET UNITYSDK_OFFSET(0x18F6FA80)
#define CMOGMAOHHBI_PHCNFMECNIP_OFFSET UNITYSDK_OFFSET(0x18F73B60)
#define CMOGMAOHHBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F6EAD0)
#define CMOGMAOHHBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6EA80)

inline static constexpr unsigned int CMOGMAOHHBI_TypeDefinitionIndex = 87605;

class CMOGMAOHHBI : public ::NDJOJFEBDBM
{
public:
	static ::System::Boolean* StaticGet_AGKCCHBNMCL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CMOGMAOHHBI_TypeDefinitionIndex)->GetStaticField(0xAE70);
	}
	static ::System::Boolean* StaticGet_JDGGBHGEADC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CMOGMAOHHBI_TypeDefinitionIndex)->GetStaticField(0xAE71);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOGMAOHHBI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMOGMAOHHBI__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void JBEEGPIEGPA(::GFGLPJPJPHG* ACGECFKLJIL, ::System::Collections::Generic::List_1<::System::String*>* CGBPAKBKAEM, ::System::Collections::Generic::List_1<::System::String*>* IIBCAIILDJM)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_JBEEGPIEGPA_OFFSET))(ACGECFKLJIL, CGBPAKBKAEM, IIBCAIILDJM);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void FKFOLLKOLJL(::GFGLPJPJPHG* ACGECFKLJIL, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Boolean IHJBJEFLJNL)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_FKFOLLKOLJL_OFFSET))(ACGECFKLJIL, FAMHCMKDHNF, IHJBJEFLJNL);
	}

	static ::System::Void MLPMNHJFBHO(::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_MLPMNHJFBHO_OFFSET))(ACGECFKLJIL);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Boolean OPHBDGIFENN(::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::System::Boolean(*)(::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_OPHBDGIFENN_OFFSET))(ACGECFKLJIL);
	}

	static ::System::Void OENKKHKLNIM(::GFGLPJPJPHG* ACGECFKLJIL, ::System::String* IJOHHKPIMPL)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::System::String*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_OENKKHKLNIM_OFFSET))(ACGECFKLJIL, IJOHHKPIMPL);
	}

	static ::System::Void CHDFFANGHCK(::GFGLPJPJPHG* ACGECFKLJIL, ::System::String* IJOHHKPIMPL)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::System::String*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_CHDFFANGHCK_OFFSET))(ACGECFKLJIL, IJOHHKPIMPL);
	}

	static ::System::Boolean EOIAOFJFGCH(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::UnityEngine::Vector3 JGDKKOCLMFB, ::System::Single EBHMGKLKAPL, ::System::Int32 FMEJAEHMNJP, ::UnityEngine::Vector3& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_EOIAOFJFGCH_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, JGDKKOCLMFB, EBHMGKLKAPL, FMEJAEHMNJP, FEJGHKDKIIL);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Int32 FLOBNAILKIE(::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::System::Int32(*)(::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_FLOBNAILKIE_OFFSET))(ACGECFKLJIL);
	}

	static ::System::Boolean JPBPGLNCIFP(::GFGLPJPJPHG* ACGECFKLJIL, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG, ::System::Int32 HHMOHOFDCHI, ::System::Boolean OBOMFBLCJCG)
	{
		return ((::System::Boolean(*)(::GFGLPJPJPHG*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_JPBPGLNCIFP_OFFSET))(ACGECFKLJIL, DKGIAAKCDAO, PNMFOKAHPHG, HHMOHOFDCHI, OBOMFBLCJCG);
	}

	static ::UnityEngine::Vector3 HALEBFAMABD(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_HALEBFAMABD_OFFSET))(JOMFADIEDAC, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Boolean MENIFCOBLPN(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF, ::UnityEngine::AI::NavMeshHit& IPONNFJIBCF, ::UnityEngine::Vector3& LGDECPNODGM, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AI::NavMeshHit&, ::UnityEngine::Vector3&, ::System::Int32))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_MENIFCOBLPN_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF, IPONNFJIBCF, LGDECPNODGM, FMEJAEHMNJP);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void BLBFACEFBFH(::GFGLPJPJPHG* ACGECFKLJIL, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::System::Int32))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_BLBFACEFBFH_OFFSET))(ACGECFKLJIL, FMEJAEHMNJP);
	}

	static ::System::Void LACGMPPJODI(::GFGLPJPJPHG* ACGECFKLJIL, ::System::Single FEFAFNKMMIE, ::System::Int32 BPLEDCBEAPK, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG, ::System::Int32 HHMOHOFDCHI, ::System::Boolean OBOMFBLCJCG)
	{
		return ((::System::Void(*)(::GFGLPJPJPHG*, ::System::Single, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_LACGMPPJODI_OFFSET))(ACGECFKLJIL, FEFAFNKMMIE, BPLEDCBEAPK, PNMFOKAHPHG, HHMOHOFDCHI, OBOMFBLCJCG);
	}

	static ::UnityEngine::Vector3 PHCNFMECNIP(::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::UnityEngine::Vector3(*)(::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_PHCNFMECNIP_OFFSET))(ACGECFKLJIL);
	}

	static ::System::Boolean JPBPGLNCIFP_1(::GFGLPJPJPHG* ACGECFKLJIL, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG, ::System::Single FEFAFNKMMIE, ::System::Boolean IJDGKHOIJPJ, ::System::Int32 HHMOHOFDCHI, ::System::Boolean OBOMFBLCJCG)
	{
		return ((::System::Boolean(*)(::GFGLPJPJPHG*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_JPBPGLNCIFP_1_OFFSET))(ACGECFKLJIL, DKGIAAKCDAO, PNMFOKAHPHG, FEFAFNKMMIE, IJDGKHOIJPJ, HHMOHOFDCHI, OBOMFBLCJCG);
	}

	static ::System::Int32 CNBAPLKKCBK(::GFGLPJPJPHG* ACGECFKLJIL)
	{
		return ((::System::Int32(*)(::GFGLPJPJPHG*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_CNBAPLKKCBK_OFFSET))(ACGECFKLJIL);
	}

	static ::System::Boolean AAGFLLBJPFJ(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::Single GCLGPANBPLF, ::UnityEngine::AI::NavMeshHit& IPONNFJIBCF, ::UnityEngine::Vector3& LGDECPNODGM, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AI::NavMeshHit&, ::UnityEngine::Vector3&, ::System::Int32))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_AAGFLLBJPFJ_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GCLGPANBPLF, IPONNFJIBCF, LGDECPNODGM, FMEJAEHMNJP);
	}

	static ::System::Boolean IJOJEPKJAIL(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::System::Int32 FMEJAEHMNJP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_IJOJEPKJAIL_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FMEJAEHMNJP);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Single GOAFMALDHGI(::GFGLPJPJPHG* ACGECFKLJIL, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Single(*)(::GFGLPJPJPHG*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_GOAFMALDHGI_OFFSET))(ACGECFKLJIL, OFBIHBJCLGD);
	}

	static ::System::Int32 GAFHCKEJBIE(::System::Collections::Generic::List_1<::System::String*>* LOPDHIBABPL)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CMOGMAOHHBI_GAFHCKEJBIE_OFFSET))(LOPDHIBABPL);
	}
};
