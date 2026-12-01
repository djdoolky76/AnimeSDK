#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/CMPHMIMMIHE.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/StaticBoolMaterialModifier.h"
#include "unitysdk/MoleMole/StaticColorMaterialModifier.h"
#include "unitysdk/MoleMole/StaticFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordMaterialModifier.h"
#include "unitysdk/MoleMole/StaticTextureMaterialModifier.h"
#include "unitysdk/MoleMole/StaticVectorMaterialModifier.h"

class BHHCBJIJOAH;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Material; }

#define IHPHIPNDGIG_ABHBFKOPLEP_OFFSET UNITYSDK_OFFSET(0x14833440)
#define IHPHIPNDGIG_AFLLCHKOEOD_OFFSET UNITYSDK_OFFSET(0x148362B0)
#define IHPHIPNDGIG_AMGGPJHCBBD_OFFSET UNITYSDK_OFFSET(0x148361D0)
#define IHPHIPNDGIG_BBLNCMHHLAD_OFFSET UNITYSDK_OFFSET(0x148334C0)
#define IHPHIPNDGIG_BCCHDAICGBB_OFFSET UNITYSDK_OFFSET(0x14833560)
#define IHPHIPNDGIG_BHNAKNAJINA_OFFSET UNITYSDK_OFFSET(0x14836C30)
#define IHPHIPNDGIG_CLHMHMFFPHK_1_OFFSET UNITYSDK_OFFSET(0x148331A0)
#define IHPHIPNDGIG_CLHMHMFFPHK_2_OFFSET UNITYSDK_OFFSET(0x14833200)
#define IHPHIPNDGIG_CLHMHMFFPHK_3_OFFSET UNITYSDK_OFFSET(0x148332B0)
#define IHPHIPNDGIG_CLHMHMFFPHK_4_OFFSET UNITYSDK_OFFSET(0x14833320)
#define IHPHIPNDGIG_CLHMHMFFPHK_5_OFFSET UNITYSDK_OFFSET(0x14833380)
#define IHPHIPNDGIG_CLHMHMFFPHK_6_OFFSET UNITYSDK_OFFSET(0x148333E0)
#define IHPHIPNDGIG_CLHMHMFFPHK_OFFSET UNITYSDK_OFFSET(0x14833140)
#define IHPHIPNDGIG_CPKHHBJCELB_OFFSET UNITYSDK_OFFSET(0x14836E20)
#define IHPHIPNDGIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14833480)
#define IHPHIPNDGIG_EADBIHDHLHB_OFFSET UNITYSDK_OFFSET(0x148362D0)
#define IHPHIPNDGIG_EGFGIJHNOAI_OFFSET UNITYSDK_OFFSET(0x14836CC0)
#define IHPHIPNDGIG_EJKBEFPKJIE_OFFSET UNITYSDK_OFFSET(0x14834A80)
#define IHPHIPNDGIG_HECPMPBPAGH_OFFSET UNITYSDK_OFFSET(0x14836350)
#define IHPHIPNDGIG_HLCJAFEMFJP_OFFSET UNITYSDK_OFFSET(0x14833100)
#define IHPHIPNDGIG_IOKIELFAHPN_OFFSET UNITYSDK_OFFSET(0x14834AA0)
#define IHPHIPNDGIG_JCDFDAIOHJA_OFFSET UNITYSDK_OFFSET(0x148330C0)
#define IHPHIPNDGIG_JDCKEAEDNAM_OFFSET UNITYSDK_OFFSET(0x14836210)
#define IHPHIPNDGIG_KAOCPKEOGPC_OFFSET UNITYSDK_OFFSET(0x148348B0)
#define IHPHIPNDGIG_KIGBBOOIHIM_OFFSET UNITYSDK_OFFSET(0x14836CB0)
#define IHPHIPNDGIG_KJJCIPEEFFF_OFFSET UNITYSDK_OFFSET(0x148340B0)
#define IHPHIPNDGIG_LJCDGBNCPOC_OFFSET UNITYSDK_OFFSET(0x14837010)
#define IHPHIPNDGIG_MCCMNLALGPD_OFFSET UNITYSDK_OFFSET(0x14836020)
#define IHPHIPNDGIG_MMHEDHGIMMC_OFFSET UNITYSDK_OFFSET(0x14837020)
#define IHPHIPNDGIG_MMMDCICAFPC_OFFSET UNITYSDK_OFFSET(0x14836080)
#define IHPHIPNDGIG_MPODLMBJCMM_OFFSET UNITYSDK_OFFSET(0x14834810)
#define IHPHIPNDGIG_NDADJPFLNMF_OFFSET UNITYSDK_OFFSET(0x14834440)
#define IHPHIPNDGIG_NFPOAKJPDJE_OFFSET UNITYSDK_OFFSET(0x14836220)
#define IHPHIPNDGIG_NMHGGOEKLBG_OFFSET UNITYSDK_OFFSET(0x148362C0)
#define IHPHIPNDGIG_ODACIMIFMGA_OFFSET UNITYSDK_OFFSET(0x14833260)
#define IHPHIPNDGIG_PFPKPKHKPLH_OFFSET UNITYSDK_OFFSET(0x14833500)
#define IHPHIPNDGIG_PHCCCFIDBCP_OFFSET UNITYSDK_OFFSET(0x14836230)
#define IHPHIPNDGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14833060)

inline static constexpr unsigned int IHPHIPNDGIG_TypeDefinitionIndex = 94904;

class IHPHIPNDGIG : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_PECLKHDOPLI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IHPHIPNDGIG_TypeDefinitionIndex)->GetStaticField(0x15BC0);
	}
	::System::Collections::Generic::HashSet_1<::System::Int32>* HJMKOGDDGMM; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* HLKHLFJFCKH; // 0x18
	::Il2CppArray<::UnityEngine::Material*>* DPEDABCLDJK; // 0x20
	::BHHCBJIJOAH* NJPEJFKFGJA; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>* ICLFJGGLMLN; // 0x30
	::CMPHMIMMIHE IBGCDKBGIMA; // 0x38
	::System::Boolean HEGJMOEIOLH; // 0x3C
	::System::Boolean LDDBGKLDEOB; // 0x3D
	::System::Boolean FOFDDCKLEHJ; // 0x3E
	::System::Boolean DGBOPOFCIJI; // 0x3F
	::System::Int32 _FCEFADPJFEK_k__BackingField; // 0x40
	::MoleMole::Config::MaterialPropertyType INAPLFCODCI; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG__CTOR_OFFSET))(this);
	}

	::System::Void JCDFDAIOHJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_JCDFDAIOHJA_OFFSET))(this);
	}

	::System::Void HLCJAFEMFJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_HLCJAFEMFJP_OFFSET))(this);
	}

	::System::Boolean CLHMHMFFPHK(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticFloatMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_1(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticTextureMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticTextureMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_1_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_2(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_2_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Void ODACIMIFMGA(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Void(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_ODACIMIFMGA_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_3(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticColorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticColorMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_3_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_4(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticBoolMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticBoolMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_4_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_5(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_5_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_6(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordFloatMaterialModifier&))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CLHMHMFFPHK_6_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Void ABHBFKOPLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_ABHBFKOPLEP_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_DISPOSE_OFFSET))(this);
	}

	::BHHCBJIJOAH* BBLNCMHHLAD()
	{
		return ((::BHHCBJIJOAH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_BBLNCMHHLAD_OFFSET))(this);
	}

	::MoleMole::MonoRenderHandler* PFPKPKHKPLH()
	{
		return ((::MoleMole::MonoRenderHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_PFPKPKHKPLH_OFFSET))(this);
	}

	::System::Void BCCHDAICGBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_BCCHDAICGBB_OFFSET))(this);
	}

	::System::Int32 MMMDCICAFPC(::MoleMole::Config::MaterialPropertyType AINGPFDAMCC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_MMMDCICAFPC_OFFSET))(this, AINGPFDAMCC);
	}

	::System::Void AMGGPJHCBBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_AMGGPJHCBBD_OFFSET))(this);
	}

	::System::String* EJKBEFPKJIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_EJKBEFPKJIE_OFFSET))(this);
	}

	::System::Int32 JDCKEAEDNAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_JDCKEAEDNAM_OFFSET))(this);
	}

	::System::Boolean NDADJPFLNMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_NDADJPFLNMF_OFFSET))(this);
	}

	::System::Boolean NFPOAKJPDJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_NFPOAKJPDJE_OFFSET))(this);
	}

	::System::Void PHCCCFIDBCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_PHCCCFIDBCP_OFFSET))(this);
	}

	::System::Boolean AFLLCHKOEOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_AFLLCHKOEOD_OFFSET))(this);
	}

	::System::Void MCCMNLALGPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_MCCMNLALGPD_OFFSET))(this);
	}

	::System::Void KJJCIPEEFFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_KJJCIPEEFFF_OFFSET))(this);
	}

	::System::Void HECPMPBPAGH(::BHHCBJIJOAH* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_HECPMPBPAGH_OFFSET))(this, FANKJIKKAJJ);
	}

	::CMPHMIMMIHE KIGBBOOIHIM()
	{
		return ((::CMPHMIMMIHE(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_KIGBBOOIHIM_OFFSET))(this);
	}

	::System::Void BHNAKNAJINA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_BHNAKNAJINA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KAOCPKEOGPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_KAOCPKEOGPC_OFFSET))(this);
	}

	::System::Boolean NMHGGOEKLBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_NMHGGOEKLBG_OFFSET))(this);
	}

	::System::Void EADBIHDHLHB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_EADBIHDHLHB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EGFGIJHNOAI(::System::Collections::Generic::HashSet_1<::IHPHIPNDGIG*>* HHPDALDIOKL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::IHPHIPNDGIG*>*))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_EGFGIJHNOAI_OFFSET))(this, HHPDALDIOKL);
	}

	::System::Void IOKIELFAHPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_IOKIELFAHPN_OFFSET))(this);
	}

	::System::Void CPKHHBJCELB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_CPKHHBJCELB_OFFSET))(this);
	}

	::System::Void LJCDGBNCPOC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_LJCDGBNCPOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MPODLMBJCMM(::System::Boolean GGNFPGCPOME, ::CMPHMIMMIHE PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::CMPHMIMMIHE))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_MPODLMBJCMM_OFFSET))(this, GGNFPGCPOME, PHMDHAPANBN);
	}

	::System::Void MMHEDHGIMMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHIPNDGIG_MMHEDHGIMMC_OFFSET))(this);
	}
};
