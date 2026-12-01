#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"

namespace MoleMole::Config { class PhotoDepthOfFieldRanges; }
namespace MoleMole::Config { class PhotoDepthOfFieldSettings; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }

#define OFMPKIKPOAA_BICLPMFKAFA_OFFSET UNITYSDK_OFFSET(0xC9609B0)
#define OFMPKIKPOAA_CHGIANCMMOH_OFFSET UNITYSDK_OFFSET(0xC9610E0)
#define OFMPKIKPOAA_CJAODBJFGJI_OFFSET UNITYSDK_OFFSET(0xC961C10)
#define OFMPKIKPOAA_CKAKFKFJEKJ_OFFSET UNITYSDK_OFFSET(0xC9616E0)
#define OFMPKIKPOAA_DBANGJDAAMG_OFFSET UNITYSDK_OFFSET(0xC961A20)
#define OFMPKIKPOAA_DPPHDGFPKEI_OFFSET UNITYSDK_OFFSET(0xC960EC0)
#define OFMPKIKPOAA_EBLDNBFJFMF_OFFSET UNITYSDK_OFFSET(0xC961D80)
#define OFMPKIKPOAA_ECAOIAKPEJI_OFFSET UNITYSDK_OFFSET(0xC960C80)
#define OFMPKIKPOAA_EPKBEOGHNDE_OFFSET UNITYSDK_OFFSET(0xC962680)
#define OFMPKIKPOAA_FLNJEKBCJLL_OFFSET UNITYSDK_OFFSET(0xC961AE0)
#define OFMPKIKPOAA_HJELJPCJIFG_OFFSET UNITYSDK_OFFSET(0xC9622A0)
#define OFMPKIKPOAA_HPKGHMMLLOD_OFFSET UNITYSDK_OFFSET(0xC9609C0)
#define OFMPKIKPOAA_IIKELLGKKBE_OFFSET UNITYSDK_OFFSET(0xC962370)
#define OFMPKIKPOAA_ILBNAMCDJIE_OFFSET UNITYSDK_OFFSET(0xC961850)
#define OFMPKIKPOAA_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0xC961CB0)
#define OFMPKIKPOAA_INMMNDKOJIG_OFFSET UNITYSDK_OFFSET(0xC961B80)
#define OFMPKIKPOAA_JBAGKODFCLP_OFFSET UNITYSDK_OFFSET(0xC960A80)
#define OFMPKIKPOAA_KLIHENDDKEN_OFFSET UNITYSDK_OFFSET(0xC9626E0)
#define OFMPKIKPOAA_LIEAIAFLGBD_OFFSET UNITYSDK_OFFSET(0xC960E50)
#define OFMPKIKPOAA_LOKGCIHMNMO_OFFSET UNITYSDK_OFFSET(0xC960720)
#define OFMPKIKPOAA_MDGDFCBBKKD_OFFSET UNITYSDK_OFFSET(0xC960780)
#define OFMPKIKPOAA_NCFHDJNNADH_OFFSET UNITYSDK_OFFSET(0xC962410)
#define OFMPKIKPOAA_NEHBKDDHILH_OFFSET UNITYSDK_OFFSET(0xC961C20)
#define OFMPKIKPOAA_NGLGIBPPBLD_OFFSET UNITYSDK_OFFSET(0xC962670)
#define OFMPKIKPOAA_NJMAKOOFENL_OFFSET UNITYSDK_OFFSET(0xC960BF0)
#define OFMPKIKPOAA_NLMJIDCJABK_OFFSET UNITYSDK_OFFSET(0xC960950)
#define OFMPKIKPOAA_ODPCHCOMCBA_OFFSET UNITYSDK_OFFSET(0xC9625D0)
#define OFMPKIKPOAA_OMGMCBAHHKG_OFFSET UNITYSDK_OFFSET(0xC9612A0)
#define OFMPKIKPOAA_OMOMDMLOPLB_OFFSET UNITYSDK_OFFSET(0xC9625E0)
#define OFMPKIKPOAA_PGAMKCKKFGC_OFFSET UNITYSDK_OFFSET(0xC962360)
#define OFMPKIKPOAA_PGDJNHNDKGH_OFFSET UNITYSDK_OFFSET(0xC962230)
#define OFMPKIKPOAA__CTOR_OFFSET UNITYSDK_OFFSET(0xC960710)

inline static constexpr unsigned int OFMPKIKPOAA_TypeDefinitionIndex = 50521;

class OFMPKIKPOAA : public ::System::Object
{
public:
	// static const ::System::Single DGKDDGPHCGL; // 0x0
	// static const ::System::Single KLDCOCLGDMM; // 0x0
	// static const ::System::Single IAMKEANLIKN; // 0x0
	::MoleMole::Config::PhotoDepthOfFieldSettings* NFPODEOBBLJ; // 0x10
	::MoleMole::Config::PhotoDepthOfFieldRanges* OBFCLABKLMF; // 0x18
	::UnityEngine::Rendering::Universal::DepthOfField* LCDLHKNEPOA; // 0x20
	::System::Single GCCPBACNBPO; // 0x28
	::System::Single BELDEIBBNHK; // 0x2C
	::System::Boolean BIOOEIJOGHG; // 0x30
	::System::Boolean PCLNNBOGBIJ; // 0x31
	::System::Byte _padding0[0x2];
	::UnityEngine::Rendering::Universal::DepthOfFieldMode KOBIFALNHIN; // 0x34
	::System::Single EGDCCCOKNBE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA__CTOR_OFFSET))(this);
	}

	::System::Void LOKGCIHMNMO(::MoleMole::Config::PhotoDepthOfFieldRanges* PEIJLOBAFMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoDepthOfFieldRanges*))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_LOKGCIHMNMO_OFFSET))(this, PEIJLOBAFMN);
	}

	::System::Void NLMJIDCJABK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_NLMJIDCJABK_OFFSET))(this);
	}

	::System::Single BICLPMFKAFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_BICLPMFKAFA_OFFSET))(this);
	}

	::System::Void HPKGHMMLLOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_HPKGHMMLLOD_OFFSET))(this);
	}

	::System::Void NJMAKOOFENL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_NJMAKOOFENL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LIEAIAFLGBD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_LIEAIAFLGBD_OFFSET))(this);
	}

	::System::Void MDGDFCBBKKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_MDGDFCBBKKD_OFFSET))(this);
	}

	::System::Void FLNJEKBCJLL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_FLNJEKBCJLL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single INMMNDKOJIG(::System::Single CNDIHCHNLCK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_INMMNDKOJIG_OFFSET))(this, CNDIHCHNLCK);
	}

	::System::Single CJAODBJFGJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_CJAODBJFGJI_OFFSET))(this);
	}

	::System::Single NEHBKDDHILH(::System::Single CNDIHCHNLCK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_NEHBKDDHILH_OFFSET))(this, CNDIHCHNLCK);
	}

	::System::Boolean ILENMDENOMI(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Config::PhotoDepthOfFieldSettings* HINBGFBCNKN, ::MoleMole::Config::PhotoDepthOfFieldRanges* PEIJLOBAFMN, ::System::Boolean LJHILHJPPDN, ::System::Boolean HGAGINDEILL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::MoleMole::Config::PhotoDepthOfFieldSettings*, ::MoleMole::Config::PhotoDepthOfFieldRanges*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_ILENMDENOMI_OFFSET))(this, EHIPABINMEE, HINBGFBCNKN, PEIJLOBAFMN, LJHILHJPPDN, HGAGINDEILL);
	}

	::System::Single ECAOIAKPEJI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_ECAOIAKPEJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPPHDGFPKEI(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_DPPHDGFPKEI_OFFSET))(this, AJFEGCIIIFK);
	}

	static ::System::Single HJELJPCJIFG(::System::Single BJOOKFGCCIA, ::System::Single NMLCINHNHCH, ::System::Single IPJKENGNIED)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_HJELJPCJIFG_OFFSET))(BJOOKFGCCIA, NMLCINHNHCH, IPJKENGNIED);
	}

	::System::Single CHGIANCMMOH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_CHGIANCMMOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PGAMKCKKFGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_PGAMKCKKFGC_OFFSET))(this);
	}

	::System::Void OMGMCBAHHKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_OMGMCBAHHKG_OFFSET))(this);
	}

	::System::Single ILBNAMCDJIE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_ILBNAMCDJIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IIKELLGKKBE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_IIKELLGKKBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NCFHDJNNADH(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_NCFHDJNNADH_OFFSET))(this, LPCGOFLANME);
	}

	::System::Boolean ODPCHCOMCBA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_ODPCHCOMCBA_OFFSET))(this);
	}

	::System::Void OMOMDMLOPLB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_OMOMDMLOPLB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PGDJNHNDKGH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_PGDJNHNDKGH_OFFSET))(this);
	}

	::System::Void CKAKFKFJEKJ(::UnityEngine::Rendering::Universal::DepthOfFieldMode NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DepthOfFieldMode))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_CKAKFKFJEKJ_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Boolean EBLDNBFJFMF(::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_EBLDNBFJFMF_OFFSET))(this, EHIPABINMEE);
	}

	::System::Single NGLGIBPPBLD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_NGLGIBPPBLD_OFFSET))(this);
	}

	::System::Boolean JBAGKODFCLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_JBAGKODFCLP_OFFSET))(this);
	}

	::System::Void EPKBEOGHNDE(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_EPKBEOGHNDE_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Void KLIHENDDKEN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_KLIHENDDKEN_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Single DBANGJDAAMG(::System::Single NMLCINHNHCH, ::System::Single GOFPEGOCDOO, ::System::Single IPJKENGNIED)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OFMPKIKPOAA_DBANGJDAAMG_OFFSET))(NMLCINHNHCH, GOFPEGOCDOO, IPJKENGNIED);
	}
};
