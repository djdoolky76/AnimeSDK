#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHAINIKFEPI_HNCNFHEHABC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JHAINIKFEPI_JEAEHNDLLLD.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
class DJAJPFFLCMJ;
class DMFPHLGHJHK;
class EEDKBBELBEL;
class GNDDILOLILJ;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHAINIKFEPI_AOIDBMKIHPO_OFFSET UNITYSDK_OFFSET(0x14870D00)
#define JHAINIKFEPI_AONIDNNHOJA_OFFSET UNITYSDK_OFFSET(0x14873100)
#define JHAINIKFEPI_BAFLFGAIEOK_OFFSET UNITYSDK_OFFSET(0x14870F50)
#define JHAINIKFEPI_BJDJDNKNMOG_OFFSET UNITYSDK_OFFSET(0x14873D80)
#define JHAINIKFEPI_CCGDBOCCBHI_OFFSET UNITYSDK_OFFSET(0x14871B90)
#define JHAINIKFEPI_DOAFIOFNOFN_OFFSET UNITYSDK_OFFSET(0x14870A20)
#define JHAINIKFEPI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14873AE0)
#define JHAINIKFEPI_EPGJJPJNNCG_OFFSET UNITYSDK_OFFSET(0x14872E30)
#define JHAINIKFEPI_FBLBCKFOGKE_OFFSET UNITYSDK_OFFSET(0x14871140)
#define JHAINIKFEPI_FHKKBCDMBND_OFFSET UNITYSDK_OFFSET(0x148723E0)
#define JHAINIKFEPI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14872540)
#define JHAINIKFEPI_FPNGJGDDMBC_OFFSET UNITYSDK_OFFSET(0x148738F0)
#define JHAINIKFEPI_GHGMHIDNLOD_OFFSET UNITYSDK_OFFSET(0x14873970)
#define JHAINIKFEPI_GHIKHDEMJKH_OFFSET UNITYSDK_OFFSET(0x14870C30)
#define JHAINIKFEPI_JDIPGIKKNBO_OFFSET UNITYSDK_OFFSET(0x148721B0)
#define JHAINIKFEPI_LHNFGFGCGKA_OFFSET UNITYSDK_OFFSET(0x148732B0)
#define JHAINIKFEPI_MDCMBILAJNB_OFFSET UNITYSDK_OFFSET(0x14873180)
#define JHAINIKFEPI_MEPLDPGNHOM_OFFSET UNITYSDK_OFFSET(0x14873490)
#define JHAINIKFEPI_NBBLFBANGFH_OFFSET UNITYSDK_OFFSET(0x14873D30)
#define JHAINIKFEPI_PIDBHJIJDNF_OFFSET UNITYSDK_OFFSET(0x14873200)
#define JHAINIKFEPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14870C20)
#define JHAINIKFEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x14870550)

inline static constexpr unsigned int JHAINIKFEPI_TypeDefinitionIndex = 95261;

class JHAINIKFEPI : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_HINOIILMHKP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JHAINIKFEPI_TypeDefinitionIndex)->GetStaticField(0x15BF0);
	}
	::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* JBPMHNFHDJC; // 0x10
	::EEDKBBELBEL* FBJLEAIHIJB; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LBKFHEFIKFG; // 0x20
	::DJAJPFFLCMJ* DHKPLODELKO; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KCNJIPDIMFN; // 0x30
	::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* OKOFEFDKGPE; // 0x38
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ABPEANECMKF; // 0x40
	::System::String* BGMJBPILAPC; // 0x48
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ADIKOCGDIBH; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* CHPILEMLGHL; // 0x58
	::JHAINIKFEPI_HNCNFHEHABC KLGOKBIOHLB; // 0x60
	::System::Single DDHNOGBDNIM; // 0x64
	::System::Boolean JHBABMNKMCM; // 0x68
	::System::Boolean BDCACEAFBLK; // 0x69
	::System::Boolean IAKLEFLONHN; // 0x6A
	::System::Boolean JIJAMPBGNPD; // 0x6B
	::System::Boolean IBNGLABBEFM; // 0x6C
	::System::Byte _padding0[0x3];
	::System::Single JNCEJFGFDDH; // 0x70
	::System::Single GDNFGAGOIDI; // 0x74
	::MoleMole::Config::AidAttackType LCBNHLDHAOF; // 0x78
	::MoleMole::Config::AbilityTargetting CLCIHNCDCPP; // 0x7C

	::System::Void _ctor(::DJAJPFFLCMJ* MPACPILAOIL, ::EEDKBBELBEL* FEDKEGKPIPC, ::DMFPHLGHJHK* HBJOMBHDEDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM)
	{
		return ((::System::Void(*)(::PVOID, ::DJAJPFFLCMJ*, ::EEDKBBELBEL*, ::DMFPHLGHJHK*, ::MoleMole::Config::AidAttackType))((::PBYTE)hIl2Cpp + JHAINIKFEPI__CTOR_OFFSET))(this, MPACPILAOIL, FEDKEGKPIPC, HBJOMBHDEDL, CCFIEEEMJLM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHAINIKFEPI__CCTOR_OFFSET))();
	}

	::System::Boolean GHIKHDEMJKH(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JHAINIKFEPI_GHIKHDEMJKH_OFFSET))(this, FMCGPINOEPE, BOFIKMGHDHJ);
	}

	::System::Boolean AOIDBMKIHPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_AOIDBMKIHPO_OFFSET))(this);
	}

	::System::Void FBLBCKFOGKE(::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* JNMNMFMALBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*))((::PBYTE)hIl2Cpp + JHAINIKFEPI_FBLBCKFOGKE_OFFSET))(this, JNMNMFMALBD);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JHAINIKFEPI_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void EPGJJPJNNCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_EPGJJPJNNCG_OFFSET))(this);
	}

	::System::Boolean AONIDNNHOJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_AONIDNNHOJA_OFFSET))(this);
	}

	static ::System::Void FHKKBCDMBND(::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* OPCPEEOOGBJ, ::JHAINIKFEPI_JEAEHNDLLLD& param_1)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*, ::JHAINIKFEPI_JEAEHNDLLLD&))((::PBYTE)hIl2Cpp + JHAINIKFEPI_FHKKBCDMBND_OFFSET))(OPCPEEOOGBJ, param_1);
	}

	::System::Boolean MDCMBILAJNB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::GNDDILOLILJ* DFAEJKIBHIJ, ::System::UInt32 DOOHLEECMOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GNDDILOLILJ*, ::System::UInt32))((::PBYTE)hIl2Cpp + JHAINIKFEPI_MDCMBILAJNB_OFFSET))(this, GKLLGGAELNG, DFAEJKIBHIJ, DOOHLEECMOJ);
	}

	::System::Void PIDBHJIJDNF(::System::Boolean BECIIMGNPCK, ::System::Boolean COPIIOCCDLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JHAINIKFEPI_PIDBHJIJDNF_OFFSET))(this, BECIIMGNPCK, COPIIOCCDLG);
	}

	::System::Void CCGDBOCCBHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_CCGDBOCCBHI_OFFSET))(this);
	}

	::System::Boolean MEPLDPGNHOM(::CNCEDJHGFGO* GNAPANHMBHO, ::UnityEngine::Vector3 IEELIABIJHE, ::GNDDILOLILJ* DFAEJKIBHIJ, ::System::UInt32 DOOHLEECMOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CNCEDJHGFGO*, ::UnityEngine::Vector3, ::GNDDILOLILJ*, ::System::UInt32))((::PBYTE)hIl2Cpp + JHAINIKFEPI_MEPLDPGNHOM_OFFSET))(this, GNAPANHMBHO, IEELIABIJHE, DFAEJKIBHIJ, DOOHLEECMOJ);
	}

	::System::Void DOAFIOFNOFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_DOAFIOFNOFN_OFFSET))(this);
	}

	::System::Void FPNGJGDDMBC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHAINIKFEPI_FPNGJGDDMBC_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GHGMHIDNLOD(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::System::Void(*)(::PVOID, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + JHAINIKFEPI_GHGMHIDNLOD_OFFSET))(this, GNAPANHMBHO);
	}

	::System::Void JDIPGIKKNBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_JDIPGIKKNBO_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Single LHNFGFGCGKA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_LHNFGFGCGKA_OFFSET))(this);
	}

	::System::Void NBBLFBANGFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAINIKFEPI_NBBLFBANGFH_OFFSET))(this);
	}

	::System::Void BJDJDNKNMOG(::GNDDILOLILJ* DFAEJKIBHIJ, ::System::Boolean HGLMLKCCNEN, ::System::UInt32 DOOHLEECMOJ, ::System::Boolean HEJPIOFOHMN)
	{
		return ((::System::Void(*)(::PVOID, ::GNDDILOLILJ*, ::System::Boolean, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + JHAINIKFEPI_BJDJDNKNMOG_OFFSET))(this, DFAEJKIBHIJ, HGLMLKCCNEN, DOOHLEECMOJ, HEJPIOFOHMN);
	}

	::System::Boolean BAFLFGAIEOK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JHAINIKFEPI_BAFLFGAIEOK_OFFSET))(this, GKLLGGAELNG);
	}
};
