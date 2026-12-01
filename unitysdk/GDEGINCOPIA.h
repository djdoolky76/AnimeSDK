#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Ability/InLevelAbilityTargetMask.h"
#include "unitysdk/MoleMole/Config/AbilitySpecialParamType.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CPIJKEEAPCJ.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BOJBJAJHKBP;
class CFBDJFMECKC;
class CHJCIAJMBJE;
class EEAHKDLLELC;
class EEDKBBELBEL;
class EEMBDKPFBKA;
class LDOCFKPPBJA;
class LGOAHHGKCEJ;
class LLCDNGJDBDO;
class MEHDNNLPJMD;
class NIEJDPEICHJ;
class OGINGNBBIHJ;
class PADMGANENBN;
class PNBNNEDIPDO;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDEGINCOPIA_AENAAFCFEIN_OFFSET UNITYSDK_OFFSET(0x13C96790)
#define GDEGINCOPIA_APKEONEHHAA_OFFSET UNITYSDK_OFFSET(0x13C95970)
#define GDEGINCOPIA_BDCHPHJHALE_OFFSET UNITYSDK_OFFSET(0x13C96F80)
#define GDEGINCOPIA_BJLIIMHAEAO_OFFSET UNITYSDK_OFFSET(0x13C98200)
#define GDEGINCOPIA_BKOPHMHENGG_OFFSET UNITYSDK_OFFSET(0x1C81F030)
#define GDEGINCOPIA_CCCHPJEBDED_OFFSET UNITYSDK_OFFSET(0x13C97710)
#define GDEGINCOPIA_CEJKAJAIDPH_OFFSET UNITYSDK_OFFSET(0x13C9A900)
#define GDEGINCOPIA_DIDBLILNBMN_OFFSET UNITYSDK_OFFSET(0x13C959D0)
#define GDEGINCOPIA_DNFPDEFFGPI_OFFSET UNITYSDK_OFFSET(0x13C99F20)
#define GDEGINCOPIA_DPCFLDBIFII_OFFSET UNITYSDK_OFFSET(0x1C81E330)
#define GDEGINCOPIA_EHBPNJOJKBM_OFFSET UNITYSDK_OFFSET(0x13C982F0)
#define GDEGINCOPIA_FJCPHLCCPNO_OFFSET UNITYSDK_OFFSET(0x13C957F0)
#define GDEGINCOPIA_FKPOABGLEJC_OFFSET UNITYSDK_OFFSET(0x13C987B0)
#define GDEGINCOPIA_GFPPJNLBONM_OFFSET UNITYSDK_OFFSET(0x13C97200)
#define GDEGINCOPIA_GILJKIHLPDF_1_OFFSET UNITYSDK_OFFSET(0x13C966F0)
#define GDEGINCOPIA_GILJKIHLPDF_2_OFFSET UNITYSDK_OFFSET(0x13C99DF0)
#define GDEGINCOPIA_GILJKIHLPDF_OFFSET UNITYSDK_OFFSET(0x1C81EA10)
#define GDEGINCOPIA_GINJAPDLDCI_OFFSET UNITYSDK_OFFSET(0x13C975C0)
#define GDEGINCOPIA_GOAGGJDBIDA_OFFSET UNITYSDK_OFFSET(0x13C96360)
#define GDEGINCOPIA_HAAMOLKBANK_OFFSET UNITYSDK_OFFSET(0x13C99880)
#define GDEGINCOPIA_HKJMJANEAHL_OFFSET UNITYSDK_OFFSET(0x1C81DA80)
#define GDEGINCOPIA_HNGFLGJJHJN_1_OFFSET UNITYSDK_OFFSET(0x13C95D00)
#define GDEGINCOPIA_HNGFLGJJHJN_OFFSET UNITYSDK_OFFSET(0x13C951D0)
#define GDEGINCOPIA_HPPMFEFIBHL_OFFSET UNITYSDK_OFFSET(0x13C95E70)
#define GDEGINCOPIA_IIMIKMEFFJK_OFFSET UNITYSDK_OFFSET(0x1C81DC70)
#define GDEGINCOPIA_ILNGFFCBADI_OFFSET UNITYSDK_OFFSET(0x13C97360)
#define GDEGINCOPIA_IPNOAAADNOG_OFFSET UNITYSDK_OFFSET(0x13C99A40)
#define GDEGINCOPIA_JPCLDKCBACL_OFFSET UNITYSDK_OFFSET(0x13C9A2E0)
#define GDEGINCOPIA_KNEDBBLJJHN_OFFSET UNITYSDK_OFFSET(0x13C98D30)
#define GDEGINCOPIA_LODCKJCMICI_1_OFFSET UNITYSDK_OFFSET(0x13C97660)
#define GDEGINCOPIA_LODCKJCMICI_2_OFFSET UNITYSDK_OFFSET(0x13C98BA0)
#define GDEGINCOPIA_LODCKJCMICI_OFFSET UNITYSDK_OFFSET(0x13C97570)
#define GDEGINCOPIA_MACLPGOCPFF_OFFSET UNITYSDK_OFFSET(0x13C96AC0)
#define GDEGINCOPIA_MAKOOELBCII_1_OFFSET UNITYSDK_OFFSET(0x13C99C00)
#define GDEGINCOPIA_MAKOOELBCII_OFFSET UNITYSDK_OFFSET(0x13C99B80)
#define GDEGINCOPIA_MBPEHEICIJL_OFFSET UNITYSDK_OFFSET(0x13C972A0)
#define GDEGINCOPIA_MKNCOOLMKFA_1_OFFSET UNITYSDK_OFFSET(0x13C9A700)
#define GDEGINCOPIA_MKNCOOLMKFA_OFFSET UNITYSDK_OFFSET(0x1C81EBD0)
#define GDEGINCOPIA_NAMPLIACGKI_OFFSET UNITYSDK_OFFSET(0x13C96910)
#define GDEGINCOPIA_ODCECPEEBKK_OFFSET UNITYSDK_OFFSET(0x13C95420)
#define GDEGINCOPIA_OGJAJBHHJDC_OFFSET UNITYSDK_OFFSET(0x1C81E7C0)
#define GDEGINCOPIA_PIOANJJPDEM_OFFSET UNITYSDK_OFFSET(0x13C99F70)
#define GDEGINCOPIA_PKICDGBJKLO_OFFSET UNITYSDK_OFFSET(0x13C98550)
#define GDEGINCOPIA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C81D9F0)

inline static constexpr unsigned int GDEGINCOPIA_TypeDefinitionIndex = 88248;

class GDEGINCOPIA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_OBNBIJOKBPP()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GDEGINCOPIA_TypeDefinitionIndex)->GetStaticField(0x4AE20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDEGINCOPIA__CCTOR_OFFSET))();
	}

	static ::System::Void HKJMJANEAHL(::BOJBJAJHKBP* BCLCLHBDDLG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* GNMNABPNOML)
	{
		return ((::System::Void(*)(::BOJBJAJHKBP*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_HKJMJANEAHL_OFFSET))(BCLCLHBDDLG, GNMNABPNOML);
	}

	static ::System::Int32 IIMIKMEFFJK(::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_IIMIKMEFFJK_OFFSET))(POEGBGEFHLK);
	}

	static ::System::Void DPCFLDBIFII(::System::Int32 IIPOHEDFHHN, ::CHJCIAJMBJE* GANKOJLEFEM, ::EEAHKDLLELC* DNIHINLJCOO)
	{
		return ((::System::Void(*)(::System::Int32, ::CHJCIAJMBJE*, ::EEAHKDLLELC*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_DPCFLDBIFII_OFFSET))(IIPOHEDFHHN, GANKOJLEFEM, DNIHINLJCOO);
	}

	static ::System::Boolean OGJAJBHHJDC(::JGEHAIDHNEK GLOKBHBFPLB, ::MEHDNNLPJMD*& MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::JGEHAIDHNEK, ::MEHDNNLPJMD*&))((::PBYTE)hIl2Cpp + GDEGINCOPIA_OGJAJBHHJDC_OFFSET))(GLOKBHBFPLB, MFEIHGGBHPD);
	}

	static ::JGEHAIDHNEK GILJKIHLPDF(::MEHDNNLPJMD* MFEIHGGBHPD, ::System::Boolean NEMFPENKHMI)
	{
		return ((::JGEHAIDHNEK(*)(::MEHDNNLPJMD*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_GILJKIHLPDF_OFFSET))(MFEIHGGBHPD, NEMFPENKHMI);
	}

	static ::System::Void MKNCOOLMKFA(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LOBBOLFKIDG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HICCEFKLHKE, ::Il2CppArray<::System::String*>* FOCNJJDAKCF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MKNCOOLMKFA_OFFSET))(LOBBOLFKIDG, HICCEFKLHKE, FOCNJJDAKCF);
	}

	static ::System::Void BKOPHMHENGG(::System::Int32 IDEHCIEFGIK)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_BKOPHMHENGG_OFFSET))(IDEHCIEFGIK);
	}

	static ::System::Void HNGFLGJJHJN(::NIEJDPEICHJ* OKLOCAOCBJD, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::NIEJDPEICHJ*, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_HNGFLGJJHJN_OFFSET))(OKLOCAOCBJD, GLGLDJLPKOA);
	}

	static ::System::Void FJCPHLCCPNO(::JGEHAIDHNEK MFEIHGGBHPD)
	{
		return ((::System::Void(*)(::JGEHAIDHNEK))((::PBYTE)hIl2Cpp + GDEGINCOPIA_FJCPHLCCPNO_OFFSET))(MFEIHGGBHPD);
	}

	static ::System::Boolean APKEONEHHAA(::LLCDNGJDBDO* NLIGAOIEMNM, ::System::Boolean OHBKIFFPKCK)
	{
		return ((::System::Boolean(*)(::LLCDNGJDBDO*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_APKEONEHHAA_OFFSET))(NLIGAOIEMNM, OHBKIFFPKCK);
	}

	static ::System::Void DIDBLILNBMN(::PNBNNEDIPDO* FAKOBNJCFFK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LOBBOLFKIDG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HICCEFKLHKE)
	{
		return ((::System::Void(*)(::PNBNNEDIPDO*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_DIDBLILNBMN_OFFSET))(FAKOBNJCFFK, LOBBOLFKIDG, HICCEFKLHKE);
	}

	static ::MEHDNNLPJMD* HNGFLGJJHJN_1(::LDOCFKPPBJA* OKLOCAOCBJD)
	{
		return ((::MEHDNNLPJMD*(*)(::LDOCFKPPBJA*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_HNGFLGJJHJN_1_OFFSET))(OKLOCAOCBJD);
	}

	static ::System::Void GOAGGJDBIDA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDEGINCOPIA_GOAGGJDBIDA_OFFSET))();
	}

	static ::JGEHAIDHNEK GILJKIHLPDF_1(::System::Int32 LHHKAOLMMPP, ::System::Boolean NEMFPENKHMI)
	{
		return ((::JGEHAIDHNEK(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_GILJKIHLPDF_1_OFFSET))(LHHKAOLMMPP, NEMFPENKHMI);
	}

	static ::System::Void AENAAFCFEIN(::BOJBJAJHKBP* NBDKIGEDLNN, ::System::String* KCIGIICHNAJ)
	{
		return ((::System::Void(*)(::BOJBJAJHKBP*, ::System::String*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_AENAAFCFEIN_OFFSET))(NBDKIGEDLNN, KCIGIICHNAJ);
	}

	static ::System::Boolean NAMPLIACGKI(::System::Int32 CPHJOACCOKO, ::System::Boolean OHBKIFFPKCK)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_NAMPLIACGKI_OFFSET))(CPHJOACCOKO, OHBKIFFPKCK);
	}

	static ::System::Boolean MACLPGOCPFF(::JGEHAIDHNEK GLOKBHBFPLB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* GNMNABPNOML, ::MEHDNNLPJMD*& MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::JGEHAIDHNEK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*, ::MEHDNNLPJMD*&))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MACLPGOCPFF_OFFSET))(GLOKBHBFPLB, GNMNABPNOML, MFEIHGGBHPD);
	}

	static ::System::Void BDCHPHJHALE(::System::UInt32 HJCGMCBJIIM, ::System::String* BLOCMAPODKD, ::Il2CppArray<::System::String*>* FOCNJJDAKCF)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_BDCHPHJHALE_OFFSET))(HJCGMCBJIIM, BLOCMAPODKD, FOCNJJDAKCF);
	}

	static ::System::Void GFPPJNLBONM(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Boolean KBABPGJMBNL, ::System::Boolean LEOBEIEOIHF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_GFPPJNLBONM_OFFSET))(BKPCDAMPGJF, KBABPGJMBNL, LEOBEIEOIHF);
	}

	static ::System::Boolean MBPEHEICIJL(::MoleMole::Ability::InLevelAbilityTargetMask LNHJJGHODCA, ::System::Collections::Generic::List_1<::System::String*>* GJAPFPNJCNJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Ability::InLevelAbilityTargetMask, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MBPEHEICIJL_OFFSET))(LNHJJGHODCA, GJAPFPNJCNJ);
	}

	static ::System::Boolean LODCKJCMICI(::MoleMole::Ability::InLevelAbilityTargetMask LNHJJGHODCA, ::MoleMole::Ability::InLevelAbilityTargetMask NNPPKDNMDGF)
	{
		return ((::System::Boolean(*)(::MoleMole::Ability::InLevelAbilityTargetMask, ::MoleMole::Ability::InLevelAbilityTargetMask))((::PBYTE)hIl2Cpp + GDEGINCOPIA_LODCKJCMICI_OFFSET))(LNHJJGHODCA, NNPPKDNMDGF);
	}

	static ::EEDKBBELBEL* GINJAPDLDCI(::OGINGNBBIHJ* LFHJOJHLNCF, ::System::Int32 LPHDKCHELKB)
	{
		return ((::EEDKBBELBEL*(*)(::OGINGNBBIHJ*, ::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_GINJAPDLDCI_OFFSET))(LFHJOJHLNCF, LPHDKCHELKB);
	}

	static ::System::Boolean LODCKJCMICI_1(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::Ability::InLevelAbilityTargetMask NNPPKDNMDGF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::Ability::InLevelAbilityTargetMask))((::PBYTE)hIl2Cpp + GDEGINCOPIA_LODCKJCMICI_1_OFFSET))(GKLLGGAELNG, NNPPKDNMDGF);
	}

	static ::System::Boolean BJLIIMHAEAO(::JGEHAIDHNEK GLOKBHBFPLB, ::MoleMole::EntityHandle GKLLGGAELNG, ::EEDKBBELBEL*& EEIDDDDBLHM)
	{
		return ((::System::Boolean(*)(::JGEHAIDHNEK, ::MoleMole::EntityHandle, ::EEDKBBELBEL*&))((::PBYTE)hIl2Cpp + GDEGINCOPIA_BJLIIMHAEAO_OFFSET))(GLOKBHBFPLB, GKLLGGAELNG, EEIDDDDBLHM);
	}

	static ::System::Void EHBPNJOJKBM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDEGINCOPIA_EHBPNJOJKBM_OFFSET))();
	}

	static ::MoleMole::Ability::InLevelAbilityTargetMask ILNGFFCBADI(::System::Collections::Generic::List_1<::System::String*>* GJAPFPNJCNJ)
	{
		return ((::MoleMole::Ability::InLevelAbilityTargetMask(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_ILNGFFCBADI_OFFSET))(GJAPFPNJCNJ);
	}

	static ::MEHDNNLPJMD* PKICDGBJKLO(::CFBDJFMECKC* NHACBIKBMIJ)
	{
		return ((::MEHDNNLPJMD*(*)(::CFBDJFMECKC*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_PKICDGBJKLO_OFFSET))(NHACBIKBMIJ);
	}

	static ::System::Void FKPOABGLEJC(::MoleMole::EntityHandle GKLLGGAELNG, ::System::String* BLOCMAPODKD, ::System::String* HDOCIKHKAOC, ::MoleMole::Config::AbilitySpecialParamType OCKECKNGEFB, ::System::String* BFPBAFEPPAD)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*, ::System::String*, ::MoleMole::Config::AbilitySpecialParamType, ::System::String*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_FKPOABGLEJC_OFFSET))(GKLLGGAELNG, BLOCMAPODKD, HDOCIKHKAOC, OCKECKNGEFB, BFPBAFEPPAD);
	}

	static ::System::Boolean LODCKJCMICI_2(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::System::String*>* GJAPFPNJCNJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_LODCKJCMICI_2_OFFSET))(GKLLGGAELNG, GJAPFPNJCNJ);
	}

	static ::System::Void KNEDBBLJJHN(::System::Int32 HIOMBGJFDJI, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_KNEDBBLJJHN_OFFSET))(HIOMBGJFDJI, GFFMHPMPOKP);
	}

	static ::System::Boolean HAAMOLKBANK(::JGEHAIDHNEK GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::JGEHAIDHNEK))((::PBYTE)hIl2Cpp + GDEGINCOPIA_HAAMOLKBANK_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Boolean IPNOAAADNOG(::System::String* ICHHAPHHNBB, ::MoleMole::Ability::InLevelAbilityTargetMask DNAMAMOHLLK)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Ability::InLevelAbilityTargetMask))((::PBYTE)hIl2Cpp + GDEGINCOPIA_IPNOAAADNOG_OFFSET))(ICHHAPHHNBB, DNAMAMOHLLK);
	}

	static ::MEHDNNLPJMD* ODCECPEEBKK(::System::Int32 NPEBDKCKMOI, ::EEMBDKPFBKA* CBOHJLLFBIE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* MAHFBFJDCCI)
	{
		return ((::MEHDNNLPJMD*(*)(::System::Int32, ::EEMBDKPFBKA*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_ODCECPEEBKK_OFFSET))(NPEBDKCKMOI, CBOHJLLFBIE, MAHFBFJDCCI);
	}

	static ::System::Void MAKOOELBCII(::LGOAHHGKCEJ* NBCHJPANAGP, ::System::Int32 OOCKIOBICLG, ::System::Boolean LEJKEMDKBDC)
	{
		return ((::System::Void(*)(::LGOAHHGKCEJ*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MAKOOELBCII_OFFSET))(NBCHJPANAGP, OOCKIOBICLG, LEJKEMDKBDC);
	}

	static ::System::Void MAKOOELBCII_1(::System::Int32 OOCKIOBICLG, ::System::Boolean LEJKEMDKBDC)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MAKOOELBCII_1_OFFSET))(OOCKIOBICLG, LEJKEMDKBDC);
	}

	static ::JGEHAIDHNEK GILJKIHLPDF_2(::System::Int32 LHHKAOLMMPP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* MAHFBFJDCCI, ::System::Boolean NEMFPENKHMI)
	{
		return ((::JGEHAIDHNEK(*)(::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDEGINCOPIA_GILJKIHLPDF_2_OFFSET))(LHHKAOLMMPP, MAHFBFJDCCI, NEMFPENKHMI);
	}

	static ::MoleMole::Ability::InLevelAbilityTargetMask CCCHPJEBDED(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::MoleMole::Ability::InLevelAbilityTargetMask(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + GDEGINCOPIA_CCCHPJEBDED_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean DNFPDEFFGPI(::System::Int32 CPHJOACCOKO, ::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Boolean(*)(::System::Int32, ::Share::EItemType))((::PBYTE)hIl2Cpp + GDEGINCOPIA_DNFPDEFFGPI_OFFSET))(CPHJOACCOKO, MKDPBNNJMCJ);
	}

	static ::System::Boolean PIOANJJPDEM(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::String* ICHHAPHHNBB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_PIOANJJPDEM_OFFSET))(BOFIKMGHDHJ, ICHHAPHHNBB);
	}

	static ::System::Boolean JPCLDKCBACL(::System::Int32 GDBFBIIFCPC)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_JPCLDKCBACL_OFFSET))(GDBFBIIFCPC);
	}

	static ::System::Void MKNCOOLMKFA_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* LCHCKINAEHH, ::Il2CppArray<::System::String*>* FOCNJJDAKCF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_MKNCOOLMKFA_1_OFFSET))(LCHCKINAEHH, FOCNJJDAKCF);
	}

	static ::MEHDNNLPJMD* HPPMFEFIBHL(::PADMGANENBN* FAKOBNJCFFK)
	{
		return ((::MEHDNNLPJMD*(*)(::PADMGANENBN*))((::PBYTE)hIl2Cpp + GDEGINCOPIA_HPPMFEFIBHL_OFFSET))(FAKOBNJCFFK);
	}

	static ::System::Boolean CEJKAJAIDPH(::System::Int32 GDBFBIIFCPC)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDEGINCOPIA_CEJKAJAIDPH_OFFSET))(GDBFBIIFCPC);
	}
};
