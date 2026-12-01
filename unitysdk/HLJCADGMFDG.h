#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SlidingSubsystem; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define HLJCADGMFDG_AKFOHCCJODE_OFFSET UNITYSDK_OFFSET(0xD0061E0)
#define HLJCADGMFDG_BBDDIBPPPMN_OFFSET UNITYSDK_OFFSET(0xD005BB0)
#define HLJCADGMFDG_BDJBAJJGDPJ_OFFSET UNITYSDK_OFFSET(0xD006340)
#define HLJCADGMFDG_DNGJLGCIKOG_OFFSET UNITYSDK_OFFSET(0xD005CA0)
#define HLJCADGMFDG_EKKFHPGADFA_OFFSET UNITYSDK_OFFSET(0xD005EA0)
#define HLJCADGMFDG_EPIHLAEJFKB_OFFSET UNITYSDK_OFFSET(0xD005EF0)
#define HLJCADGMFDG_FBAHBDDPJLP_OFFSET UNITYSDK_OFFSET(0xD0062C0)
#define HLJCADGMFDG_FBCHGBKGAEC_OFFSET UNITYSDK_OFFSET(0xD0064F0)
#define HLJCADGMFDG_FCEJMJLCCBI_OFFSET UNITYSDK_OFFSET(0xD005E40)
#define HLJCADGMFDG_FPOBOIAJLLF_OFFSET UNITYSDK_OFFSET(0xD006730)
#define HLJCADGMFDG_HAPLOHMNPKM_OFFSET UNITYSDK_OFFSET(0xD005C20)
#define HLJCADGMFDG_HKIFCOAAMBK_OFFSET UNITYSDK_OFFSET(0xD005AD0)
#define HLJCADGMFDG_HOIELGLEIEG_OFFSET UNITYSDK_OFFSET(0xD006550)
#define HLJCADGMFDG_JAPGPFFGAPN_OFFSET UNITYSDK_OFFSET(0xD006410)
#define HLJCADGMFDG_JKLNDPMMFIP_OFFSET UNITYSDK_OFFSET(0xD006870)
#define HLJCADGMFDG_JLBHIAOHILP_OFFSET UNITYSDK_OFFSET(0xD0065A0)
#define HLJCADGMFDG_JOMBPHFEHML_OFFSET UNITYSDK_OFFSET(0xD006260)
#define HLJCADGMFDG_KIADBPBMEEG_OFFSET UNITYSDK_OFFSET(0xD005B50)
#define HLJCADGMFDG_KOLIJJKPPNC_OFFSET UNITYSDK_OFFSET(0xD006620)
#define HLJCADGMFDG_LBEOHEELNLP_OFFSET UNITYSDK_OFFSET(0xD005F50)
#define HLJCADGMFDG_LLGLGACAPHA_OFFSET UNITYSDK_OFFSET(0xD0063A0)
#define HLJCADGMFDG_MCJCAKLOAGI_OFFSET UNITYSDK_OFFSET(0xD0060A0)
#define HLJCADGMFDG_MCMFDHNKECL_OFFSET UNITYSDK_OFFSET(0xD005FC0)
#define HLJCADGMFDG_MMCCNBGLCKD_OFFSET UNITYSDK_OFFSET(0xD005D00)
#define HLJCADGMFDG_NOLIIAKKDFC_OFFSET UNITYSDK_OFFSET(0xD006100)
#define HLJCADGMFDG_OEHKMHLLOGK_OFFSET UNITYSDK_OFFSET(0xD0066A0)
#define HLJCADGMFDG_PACMNDCKCCO_OFFSET UNITYSDK_OFFSET(0xD006020)

inline static constexpr unsigned int HLJCADGMFDG_TypeDefinitionIndex = 57215;

class HLJCADGMFDG : public ::System::Object
{
public:
	static ::MoleMole::SlidingSubsystem** StaticGet_JCAHMLPHIEM()
	{
		return (::MoleMole::SlidingSubsystem**)Il2CppClass::FromTypeDefinitionIndex(HLJCADGMFDG_TypeDefinitionIndex)->GetStaticField(0x3DFD0);
	}

	static ::System::Void HKIFCOAAMBK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_HKIFCOAAMBK_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Void KIADBPBMEEG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_KIADBPBMEEG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void BBDDIBPPPMN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_BBDDIBPPPMN_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Boolean HAPLOHMNPKM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HLJCADGMFDG_HAPLOHMNPKM_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Void DNGJLGCIKOG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_DNGJLGCIKOG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void MMCCNBGLCKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_MMCCNBGLCKD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FCEJMJLCCBI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_FCEJMJLCCBI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void EKKFHPGADFA(::MoleMole::SlidingSubsystem* FMCGPINOEPE)
	{
		return ((::System::Void(*)(::MoleMole::SlidingSubsystem*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_EKKFHPGADFA_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Boolean EPIHLAEJFKB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_EPIHLAEJFKB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LBEOHEELNLP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_LBEOHEELNLP_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Void MCMFDHNKECL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_MCMFDHNKECL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PACMNDCKCCO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* NLGAOEKAKDI, ::System::String* EEHLFPNAAPB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_PACMNDCKCCO_OFFSET))(GKLLGGAELNG, NLGAOEKAKDI, EEHLFPNAAPB);
	}

	static ::System::Void MCJCAKLOAGI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_MCJCAKLOAGI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NOLIIAKKDFC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_NOLIIAKKDFC_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	static ::System::Void AKFOHCCJODE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_AKFOHCCJODE_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Void JOMBPHFEHML(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_JOMBPHFEHML_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FBAHBDDPJLP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single PDFHIGEGLKG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_FBAHBDDPJLP_OFFSET))(GKLLGGAELNG, PDFHIGEGLKG);
	}

	static ::System::Boolean BDJBAJJGDPJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_BDJBAJJGDPJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LLGLGACAPHA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* NLGAOEKAKDI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_LLGLGACAPHA_OFFSET))(GKLLGGAELNG, NLGAOEKAKDI);
	}

	static ::System::Void JAPGPFFGAPN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_JAPGPFFGAPN_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	static ::System::Void FBCHGBKGAEC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_FBCHGBKGAEC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void HOIELGLEIEG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLJCADGMFDG_HOIELGLEIEG_OFFSET))();
	}

	static ::System::Void JLBHIAOHILP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_JLBHIAOHILP_OFFSET))(GKLLGGAELNG, HNADDAHLIFJ);
	}

	static ::System::Void KOLIJJKPPNC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + HLJCADGMFDG_KOLIJJKPPNC_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Void OEHKMHLLOGK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HLJCADGMFDG_OEHKMHLLOGK_OFFSET))(GKLLGGAELNG, HNKPIJBBEMN);
	}

	static ::System::Void FPOBOIAJLLF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HLJCADGMFDG_FPOBOIAJLLF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JKLNDPMMFIP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLJCADGMFDG_JKLNDPMMFIP_OFFSET))();
	}
};
