#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDODDAKBKNG.h"
#include "unitysdk/MoleMole/Config/CharacterFadeDitheringDataV2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define BFOKBJPDNKP_AACLIKKNJBH_OFFSET UNITYSDK_OFFSET(0x1833B610)
#define BFOKBJPDNKP_AHOMONKFCAF_OFFSET UNITYSDK_OFFSET(0x1833BD40)
#define BFOKBJPDNKP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1833B390)
#define BFOKBJPDNKP_DAPLACEIAKI_OFFSET UNITYSDK_OFFSET(0x1833BB70)
#define BFOKBJPDNKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1833AF20)
#define BFOKBJPDNKP_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x1833BA20)
#define BFOKBJPDNKP_FLJBPMCAPIL_OFFSET UNITYSDK_OFFSET(0x1833B160)
#define BFOKBJPDNKP_GCHHPDEMLID_OFFSET UNITYSDK_OFFSET(0x1833BCF0)
#define BFOKBJPDNKP_GLJOBPCKJNL_OFFSET UNITYSDK_OFFSET(0x1833BC10)
#define BFOKBJPDNKP_GOKJBDMBNOF_OFFSET UNITYSDK_OFFSET(0x1833BD50)
#define BFOKBJPDNKP_GPEHFHHADJI_OFFSET UNITYSDK_OFFSET(0x1833B850)
#define BFOKBJPDNKP_IGIHMKJEOFB_OFFSET UNITYSDK_OFFSET(0x1833BC50)
#define BFOKBJPDNKP_JGMBIOCDPFL_OFFSET UNITYSDK_OFFSET(0x1833B7E0)
#define BFOKBJPDNKP_JLPBHIPEHJD_OFFSET UNITYSDK_OFFSET(0x1833BB30)
#define BFOKBJPDNKP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1833B170)
#define BFOKBJPDNKP_KPOPJEGPKEI_OFFSET UNITYSDK_OFFSET(0x1833B620)
#define BFOKBJPDNKP_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1833B080)
#define BFOKBJPDNKP_MICCKIOEPNN_OFFSET UNITYSDK_OFFSET(0x1833BBD0)
#define BFOKBJPDNKP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1833B0D0)
#define BFOKBJPDNKP_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1833BAD0)
#define BFOKBJPDNKP_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x1833B790)
#define BFOKBJPDNKP_PNCNELDFGCD_OFFSET UNITYSDK_OFFSET(0x1833BC90)
#define BFOKBJPDNKP_PNOKPJECKJC_OFFSET UNITYSDK_OFFSET(0x1833B7F0)
#define BFOKBJPDNKP_POMDNLFDKLF_OFFSET UNITYSDK_OFFSET(0x1833B400)
#define BFOKBJPDNKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1833B150)
#define BFOKBJPDNKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1833B140)

inline static constexpr unsigned int BFOKBJPDNKP_TypeDefinitionIndex = 49883;

class BFOKBJPDNKP : public ::System::Object
{
public:
	static ::System::Single* StaticGet_KIJPAAKHPAA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BFOKBJPDNKP_TypeDefinitionIndex)->GetStaticField(0x122F0);
	}
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Action_1<::System::UInt32>* HLLNPDGOFBG; // 0x18
	::MoleMole::Config::CharacterFadeDitheringDataV2 HBJOMBHDEDL; // 0x20
	::System::Action* IJKMGICMEHI; // 0x48
	::UnityEngine::AnimationCurve* HPMFOHOMMDL; // 0x50
	::UnityEngine::AnimationCurve* PAFAHJIJELP; // 0x58
	::System::String* GDNBCIDDGGF; // 0x60
	::System::Single HCLOEBLEAMB; // 0x68
	::System::Single LOFPPLJLKEM; // 0x6C
	::System::Boolean JOKAMPAPEIF; // 0x70
	::System::Boolean AJDJPELBFHK; // 0x71
	::System::Byte _padding0[0x2];
	::System::Single NCKCNKPJFDA; // 0x74
	::System::Single FBCFPKIEIPF; // 0x78
	::System::Single CGEMABDKEAA; // 0x7C
	::System::UInt32 EOEHGAPMLCP; // 0x80
	::System::Single HOCAHADIECI; // 0x84
	::FDODDAKBKNG PPPDDBIBGMO; // 0x88
	::System::Int32 IBCFHHIGMCB; // 0x8C
	::System::UInt32 PAJLMLJBKGF; // 0x90
	::System::Single BJCBELOFHCN; // 0x94
	::System::Single JAJEGMNHCHH; // 0x98
	::System::Single FJBHAKGBNNO; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFOKBJPDNKP__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_DISPOSE_OFFSET))(this);
	}

	::System::Boolean FLJBPMCAPIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_FLJBPMCAPIL_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::String* GDNBCIDDGGF, ::MoleMole::Config::CharacterFadeDitheringDataV2 HBJOMBHDEDL, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Action_1<::System::UInt32>* OGEFDHCLANF, ::System::Action* PCMCJFFLJPF, ::System::UInt32 PAJLMLJBKGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::MoleMole::Config::CharacterFadeDitheringDataV2, ::MoleMole::Battle::Entity*, ::System::Action_1<::System::UInt32>*, ::System::Action*, ::System::UInt32))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_KEEAOKKEBJL_OFFSET))(this, GJAIDBBKNBF, IBCFHHIGMCB, GDNBCIDDGGF, HBJOMBHDEDL, GKLLGGAELNG, OGEFDHCLANF, PCMCJFFLJPF, PAJLMLJBKGF);
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void AACLIKKNJBH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_AACLIKKNJBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_OECMKIHHLPJ_OFFSET))(this);
	}

	::FDODDAKBKNG JGMBIOCDPFL()
	{
		return ((::FDODDAKBKNG(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_JGMBIOCDPFL_OFFSET))(this);
	}

	::System::Void PNOKPJECKJC(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_PNOKPJECKJC_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void FBNEMGNHFCG(::System::Single PNAFCFAPJKE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_FBNEMGNHFCG_OFFSET))(this, PNAFCFAPJKE);
	}

	::System::Void NEEPDNJDOEE(::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_NEEPDNJDOEE_OFFSET))(this, MONCHGMGEEA);
	}

	::System::Void JLPBHIPEHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_JLPBHIPEHJD_OFFSET))(this);
	}

	::System::Void DAPLACEIAKI(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_DAPLACEIAKI_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Single GPEHFHHADJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_GPEHFHHADJI_OFFSET))(this);
	}

	::System::Void KPOPJEGPKEI(::FDODDAKBKNG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FDODDAKBKNG))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_KPOPJEGPKEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PNCNELDFGCD(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_PNCNELDFGCD_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void GLJOBPCKJNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_GLJOBPCKJNL_OFFSET))(this);
	}

	::System::Void GCHHPDEMLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_GCHHPDEMLID_OFFSET))(this);
	}

	::System::Void AHOMONKFCAF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_AHOMONKFCAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IGIHMKJEOFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_IGIHMKJEOFB_OFFSET))(this);
	}

	::System::Void MICCKIOEPNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_MICCKIOEPNN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Single GOKJBDMBNOF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_GOKJBDMBNOF_OFFSET))(this);
	}

	::System::Void POMDNLFDKLF(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BFOKBJPDNKP_POMDNLFDKLF_OFFSET))(this, HILCHFMJCHO);
	}
};
