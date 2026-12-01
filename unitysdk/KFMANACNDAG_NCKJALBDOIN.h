#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/IJGFEHKEGDL.h"
#include "unitysdk/KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CPOIMCEIIIK;
class DBMFAFMEKNB;
class GNCDIBBJDDP;
class HALJDHEKNFG;
class KFMANACNDAG_NCKJALBDOIN_OCFEAPBIBNM;
class LLBFHJKJFBA;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFMANACNDAG_NCKJALBDOIN_AODHHHEIPLL_OFFSET UNITYSDK_OFFSET(0x17E67530)
#define KFMANACNDAG_NCKJALBDOIN_BCJGHOEELLJ_OFFSET UNITYSDK_OFFSET(0x17E680E0)
#define KFMANACNDAG_NCKJALBDOIN_BMJOAHEPKMK_OFFSET UNITYSDK_OFFSET(0x17E67DF0)
#define KFMANACNDAG_NCKJALBDOIN_CLKLPMIDLFF_OFFSET UNITYSDK_OFFSET(0x17E6C5B0)
#define KFMANACNDAG_NCKJALBDOIN_COCEOIKOBDP_OFFSET UNITYSDK_OFFSET(0x17E6A070)
#define KFMANACNDAG_NCKJALBDOIN_DJJFEDJMOKO_OFFSET UNITYSDK_OFFSET(0x17E67F80)
#define KFMANACNDAG_NCKJALBDOIN_DKHJDBCCLCE_OFFSET UNITYSDK_OFFSET(0x17E6CEB0)
#define KFMANACNDAG_NCKJALBDOIN_EFPIIHPKLBG_OFFSET UNITYSDK_OFFSET(0x17E650B0)
#define KFMANACNDAG_NCKJALBDOIN_EHHGDOIEAOF_OFFSET UNITYSDK_OFFSET(0x17E682E0)
#define KFMANACNDAG_NCKJALBDOIN_ENPMHGHMPAO_OFFSET UNITYSDK_OFFSET(0x17E4DBC0)
#define KFMANACNDAG_NCKJALBDOIN_FMAGAECLMJN_OFFSET UNITYSDK_OFFSET(0x17E6B0B0)
#define KFMANACNDAG_NCKJALBDOIN_FNJPJIHDBBC_OFFSET UNITYSDK_OFFSET(0x17E6D030)
#define KFMANACNDAG_NCKJALBDOIN_GDMIOFBCCPG_OFFSET UNITYSDK_OFFSET(0x17E67120)
#define KFMANACNDAG_NCKJALBDOIN_HFJNJKAOFLO_OFFSET UNITYSDK_OFFSET(0x17E67CC0)
#define KFMANACNDAG_NCKJALBDOIN_HJNILFBEKDN_OFFSET UNITYSDK_OFFSET(0x17E67640)
#define KFMANACNDAG_NCKJALBDOIN_HPGDAPNPCLP_OFFSET UNITYSDK_OFFSET(0x17E689D0)
#define KFMANACNDAG_NCKJALBDOIN_IBNLDNEDEON_1_OFFSET UNITYSDK_OFFSET(0x17E68370)
#define KFMANACNDAG_NCKJALBDOIN_IBNLDNEDEON_OFFSET UNITYSDK_OFFSET(0x17E68260)
#define KFMANACNDAG_NCKJALBDOIN_IGOABCOCKLB_OFFSET UNITYSDK_OFFSET(0x17E657C0)
#define KFMANACNDAG_NCKJALBDOIN_IKANJDEICOF_1_OFFSET UNITYSDK_OFFSET(0x17E68880)
#define KFMANACNDAG_NCKJALBDOIN_IKANJDEICOF_OFFSET UNITYSDK_OFFSET(0x17E68820)
#define KFMANACNDAG_NCKJALBDOIN_IOEFEKBFOIE_1_OFFSET UNITYSDK_OFFSET(0x17E64F60)
#define KFMANACNDAG_NCKJALBDOIN_IOEFEKBFOIE_OFFSET UNITYSDK_OFFSET(0x17E64EB0)
#define KFMANACNDAG_NCKJALBDOIN_JACBHFFMJCN_OFFSET UNITYSDK_OFFSET(0x17E664A0)
#define KFMANACNDAG_NCKJALBDOIN_JAMLKHLPJIE_OFFSET UNITYSDK_OFFSET(0x17E65ED0)
#define KFMANACNDAG_NCKJALBDOIN_JBMDKCEOPKA_OFFSET UNITYSDK_OFFSET(0x17E68950)
#define KFMANACNDAG_NCKJALBDOIN_JEHNDLBODKB_OFFSET UNITYSDK_OFFSET(0x17E65230)
#define KFMANACNDAG_NCKJALBDOIN_JLFEIBIDIGN_OFFSET UNITYSDK_OFFSET(0x17E695D0)
#define KFMANACNDAG_NCKJALBDOIN_JLILPCFILHN_OFFSET UNITYSDK_OFFSET(0x17E6AC50)
#define KFMANACNDAG_NCKJALBDOIN_JNMNMPNKCHG_OFFSET UNITYSDK_OFFSET(0x17E656D0)
#define KFMANACNDAG_NCKJALBDOIN_KADIKIMMGKL_OFFSET UNITYSDK_OFFSET(0x17E6CCC0)
#define KFMANACNDAG_NCKJALBDOIN_KJJMMAGBHPG_OFFSET UNITYSDK_OFFSET(0x17E653D0)
#define KFMANACNDAG_NCKJALBDOIN_KNAJNCNFKFM_OFFSET UNITYSDK_OFFSET(0x17E67860)
#define KFMANACNDAG_NCKJALBDOIN_KOCHDAGGBAF_OFFSET UNITYSDK_OFFSET(0x17E69470)
#define KFMANACNDAG_NCKJALBDOIN_LABBFIEAIBK_OFFSET UNITYSDK_OFFSET(0x17E6CBB0)
#define KFMANACNDAG_NCKJALBDOIN_LADFCOBKGEA_OFFSET UNITYSDK_OFFSET(0x17E65D80)
#define KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_1_OFFSET UNITYSDK_OFFSET(0x17E69FB0)
#define KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_2_OFFSET UNITYSDK_OFFSET(0x17E6C270)
#define KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_OFFSET UNITYSDK_OFFSET(0x17E66F40)
#define KFMANACNDAG_NCKJALBDOIN_LCCDFFJJGFE_1_OFFSET UNITYSDK_OFFSET(0x17E6C930)
#define KFMANACNDAG_NCKJALBDOIN_LCCDFFJJGFE_OFFSET UNITYSDK_OFFSET(0x17E6C8E0)
#define KFMANACNDAG_NCKJALBDOIN_LDNANFOGPNG_OFFSET UNITYSDK_OFFSET(0x17E6C370)
#define KFMANACNDAG_NCKJALBDOIN_MAKNADIPIGB_OFFSET UNITYSDK_OFFSET(0x17E69BF0)
#define KFMANACNDAG_NCKJALBDOIN_MJBEOICAGMA_OFFSET UNITYSDK_OFFSET(0x17E6BE80)
#define KFMANACNDAG_NCKJALBDOIN_MLKFHALIIOI_OFFSET UNITYSDK_OFFSET(0x17E6BD70)
#define KFMANACNDAG_NCKJALBDOIN_MOJNDEPFKDM_OFFSET UNITYSDK_OFFSET(0x17E693D0)
#define KFMANACNDAG_NCKJALBDOIN_MPEKBEODPAC_OFFSET UNITYSDK_OFFSET(0x17E64E00)
#define KFMANACNDAG_NCKJALBDOIN_NECFLEMGMAM_OFFSET UNITYSDK_OFFSET(0x17E68FB0)
#define KFMANACNDAG_NCKJALBDOIN_NEIPDAPBHLA_OFFSET UNITYSDK_OFFSET(0x17E668D0)
#define KFMANACNDAG_NCKJALBDOIN_NMBDJJBOFFI_OFFSET UNITYSDK_OFFSET(0x17E6CC70)
#define KFMANACNDAG_NCKJALBDOIN_NMDJAANBHHP_OFFSET UNITYSDK_OFFSET(0x17E6CAC0)
#define KFMANACNDAG_NCKJALBDOIN_ODBGFHPFHKB_OFFSET UNITYSDK_OFFSET(0x17E68C10)
#define KFMANACNDAG_NCKJALBDOIN_ODOHMMFHGHF_OFFSET UNITYSDK_OFFSET(0x17E6B870)
#define KFMANACNDAG_NCKJALBDOIN_OGGOLDLLMCM_OFFSET UNITYSDK_OFFSET(0x17E6C510)
#define KFMANACNDAG_NCKJALBDOIN_OGLGJLOFKFL_OFFSET UNITYSDK_OFFSET(0x17E6B5D0)
#define KFMANACNDAG_NCKJALBDOIN_OLJNIDCICDE_OFFSET UNITYSDK_OFFSET(0x17E67270)
#define KFMANACNDAG_NCKJALBDOIN_ONCEDGAOLHE_OFFSET UNITYSDK_OFFSET(0x17E6C0F0)
#define KFMANACNDAG_NCKJALBDOIN_PCICNIFAKPD_OFFSET UNITYSDK_OFFSET(0x17E6B170)
#define KFMANACNDAG_NCKJALBDOIN_PEJOANJPCDK_OFFSET UNITYSDK_OFFSET(0x17E65450)
#define KFMANACNDAG_NCKJALBDOIN_PIKEGICIFJG_OFFSET UNITYSDK_OFFSET(0x17E694E0)
#define KFMANACNDAG_NCKJALBDOIN_PKBPBJPIALJ_OFFSET UNITYSDK_OFFSET(0x17E6B3F0)
#define KFMANACNDAG_NCKJALBDOIN_PKFINOBBFCJ_OFFSET UNITYSDK_OFFSET(0x17E68B00)
#define KFMANACNDAG_NCKJALBDOIN_PLBKDAIEOCB_OFFSET UNITYSDK_OFFSET(0x17E69350)

inline static constexpr unsigned int KFMANACNDAG_NCKJALBDOIN_TypeDefinitionIndex = 62442;

class KFMANACNDAG_NCKJALBDOIN : public ::System::Object
{
public:
	static ::KFMANACNDAG_NCKJALBDOIN_OCFEAPBIBNM** StaticGet_MNHJHBLPIHK()
	{
		return (::KFMANACNDAG_NCKJALBDOIN_OCFEAPBIBNM**)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_NCKJALBDOIN_TypeDefinitionIndex)->GetStaticField(0x541B0);
	}
	static ::System::Int32* StaticGet_FJHMOJHIMEB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_NCKJALBDOIN_TypeDefinitionIndex)->GetStaticField(0x15150);
	}
	static ::System::Int32* StaticGet_BFDEOHNAIMD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_NCKJALBDOIN_TypeDefinitionIndex)->GetStaticField(0x15154);
	}
	// static const ::System::Single AJBOMNBGOPF; // 0x0
	// static const ::System::Single JOEPGEKFKPD; // 0x0
	// static const ::System::Single CJMFIKANJDB; // 0x0
	// static const ::System::Int32 AEKDAIFLOEE = 0x10; // 0x0
	// static const ::System::Single LJPLPJHAKHC; // 0x0
	// static const ::System::Single MHLNMNBONCA; // 0x0
	// static const ::System::Single HEMMMCALODF; // 0x0
	// static const ::System::Single NCBBMPJCLII; // 0x0

	static ::System::Int32 MPEKBEODPAC()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_MPEKBEODPAC_OFFSET))();
	}

	static ::Foundation::ViewObject::ViewObjectHandle IOEFEKBFOIE(::System::String* JJEAPGJFNDF)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IOEFEKBFOIE_OFFSET))(JJEAPGJFNDF);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::Foundation::ViewObject::ViewObjectHandle>* EFPIIHPKLBG(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::Foundation::ViewObject::ViewObjectHandle>*(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_EFPIIHPKLBG_OFFSET))(NHMCDKOOAEJ);
	}

	static ::System::Void JEHNDLBODKB(::System::String* LDKMOPOPPLE, ::System::Single& PCLJHGEICEF, ::System::Single& GPPCPLCCHLG)
	{
		return ((::System::Void(*)(::System::String*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JEHNDLBODKB_OFFSET))(LDKMOPOPPLE, PCLJHGEICEF, GPPCPLCCHLG);
	}

	static ::System::Boolean KJJMMAGBHPG(::System::Int32 PLGALFFLPHN, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_KJJMMAGBHPG_OFFSET))(PLGALFFLPHN, HHDLKKEKKGO, LOEAMBMJCAG);
	}

	static ::System::Void JNMNMPNKCHG(::DBMFAFMEKNB* HBHNKKCKGEC, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Void(*)(::DBMFAFMEKNB*, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JNMNMPNKCHG_OFFSET))(HBHNKKCKGEC, HHDLKKEKKGO, MNPMNGDHLLO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::System::Void JAMLKHLPJIE(::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 GADFFJJDENA, ::System::Boolean BODHFDCIFCL)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JAMLKHLPJIE_OFFSET))(HGPMHHLBDIO, GADFFJJDENA, BODHFDCIFCL);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JACBHFFMJCN(::System::Int32 PBMMADGLEHF, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*(*)(::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JACBHFFMJCN_OFFSET))(PBMMADGLEHF, FEJGHKDKIIL);
	}

	static ::System::Void NEIPDAPBHLA(::System::Action* LACNGPIHBON, ::System::Action_1<::System::Int32>* MFMEIHEEHAM)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_NEIPDAPBHLA_OFFSET))(LACNGPIHBON, MFMEIHEEHAM);
	}

	static ::MoleMole::EntityHandle LBNFGJHMODN(::Foundation::ViewObject::GroupMemberIdentifier DPMMJEJNFHN, ::Foundation::ViewObject::ViewObjectHandle& NJDBDBFHANJ)
	{
		return ((::MoleMole::EntityHandle(*)(::Foundation::ViewObject::GroupMemberIdentifier, ::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_OFFSET))(DPMMJEJNFHN, NJDBDBFHANJ);
	}

	static ::System::Boolean GDMIOFBCCPG(::DBMFAFMEKNB* HBHNKKCKGEC, ::HALJDHEKNFG* JBJIBJNEPLI, ::CPOIMCEIIIK* DPKCEJPOOOL, ::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO)
	{
		return ((::System::Boolean(*)(::DBMFAFMEKNB*, ::HALJDHEKNFG*, ::CPOIMCEIIIK*, ::Foundation::ViewObject::SuiteInfo, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_GDMIOFBCCPG_OFFSET))(HBHNKKCKGEC, JBJIBJNEPLI, DPKCEJPOOOL, OCIIAMNJGHB, HHDLKKEKKGO, MNPMNGDHLLO);
	}

	static ::System::Boolean AODHHHEIPLL(::UnityEngine::Vector3& CBBMAEJKBCN, ::UnityEngine::Vector3& POOMALKPOPG, ::System::Boolean HIIPHJPIHHC, ::System::Single IIPEDCFJKKN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_AODHHHEIPLL_OFFSET))(CBBMAEJKBCN, POOMALKPOPG, HIIPHJPIHHC, IIPEDCFJKKN);
	}

	static ::System::Void HFJNJKAOFLO(::NPJBJDGNDLA LEGNCMNKCKG, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::NPJBJDGNDLA, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_HFJNJKAOFLO_OFFSET))(LEGNCMNKCKG, GKLLGGAELNG);
	}

	static ::Foundation::ViewObject::ViewObjectHandle IOEFEKBFOIE_1(::Foundation::ViewObject::GroupMemberIdentifier EGFHDHDNGLD)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IOEFEKBFOIE_1_OFFSET))(EGFHDHDNGLD);
	}

	static ::System::Int32 BMJOAHEPKMK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_BMJOAHEPKMK_OFFSET))();
	}

	static ::System::Boolean BCJGHOEELLJ(::System::Collections::Generic::List_1<::System::Int32>* CGDAPCCBOGL, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_BCJGHOEELLJ_OFFSET))(CGDAPCCBOGL, HHDLKKEKKGO, MNPMNGDHLLO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::LLBFHJKJFBA* IBNLDNEDEON(::UnityEngine::Vector3 BLBCOPPEGPJ)
	{
		return ((::LLBFHJKJFBA*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IBNLDNEDEON_OFFSET))(BLBCOPPEGPJ);
	}

	static ::GNCDIBBJDDP* IKANJDEICOF(::System::UInt32 PLGALFFLPHN, ::System::UInt32 LCEPGOEFNCI, ::System::String* MBMCEEICGCL)
	{
		return ((::GNCDIBBJDDP*(*)(::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IKANJDEICOF_OFFSET))(PLGALFFLPHN, LCEPGOEFNCI, MBMCEEICGCL);
	}

	static ::UnityEngine::Vector3 JBMDKCEOPKA()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JBMDKCEOPKA_OFFSET))();
	}

	static ::MoleMole::EntityHandle HPGDAPNPCLP(::Foundation::ViewObject::ViewObjectHandle MCHEHODNJPD)
	{
		return ((::MoleMole::EntityHandle(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_HPGDAPNPCLP_OFFSET))(MCHEHODNJPD);
	}

	static ::System::Boolean PEJOANJPCDK(::System::Int32 PLGALFFLPHN, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PEJOANJPCDK_OFFSET))(PLGALFFLPHN, HHDLKKEKKGO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::System::Boolean ODBGFHPFHKB(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* EDEABAJBDIB)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_ODBGFHPFHKB_OFFSET))(JIABBLMPECO, EDEABAJBDIB);
	}

	static ::System::Boolean NECFLEMGMAM(::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* JIABBLMPECO, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* EDEABAJBDIB)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_NECFLEMGMAM_OFFSET))(JIABBLMPECO, EDEABAJBDIB);
	}

	static ::Foundation::ViewObject::ViewObjectHandle PLBKDAIEOCB(::GDFACCLFDIE GPMEKDAFLFA)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::GDFACCLFDIE))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PLBKDAIEOCB_OFFSET))(GPMEKDAFLFA);
	}

	static ::System::Int32 MOJNDEPFKDM(::Il2CppArray<::System::String*>* LHCLEIFGKJP)
	{
		return ((::System::Int32(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_MOJNDEPFKDM_OFFSET))(LHCLEIFGKJP);
	}

	static ::System::Int32 KOCHDAGGBAF(::System::Int32 PLGALFFLPHN, ::Il2CppArray<::System::String*>* LHCLEIFGKJP)
	{
		return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_KOCHDAGGBAF_OFFSET))(PLGALFFLPHN, LHCLEIFGKJP);
	}

	static ::System::Boolean PKFINOBBFCJ(::System::Int32 PLGALFFLPHN, ::System::Collections::Generic::List_1<::System::Int32>*& CGDAPCCBOGL)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PKFINOBBFCJ_OFFSET))(PLGALFFLPHN, CGDAPCCBOGL);
	}

	static ::System::Void JLFEIBIDIGN(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 GADFFJJDENA)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JLFEIBIDIGN_OFFSET))(IBDBFADMNFJ, HGPMHHLBDIO, GADFFJJDENA);
	}

	static ::IJGFEHKEGDL MAKNADIPIGB(::System::String* CLJIKAMBCPG, ::System::Collections::Generic::List_1<::System::String*>* MMOJKJGEDIB, ::System::Boolean ICKMIPOAFLE)
	{
		return ((::IJGFEHKEGDL(*)(::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_MAKNADIPIGB_OFFSET))(CLJIKAMBCPG, MMOJKJGEDIB, ICKMIPOAFLE);
	}

	static ::MoleMole::EntityHandle LBNFGJHMODN_1(::System::String* JNDCHMHOBNI, ::Foundation::ViewObject::ViewObjectHandle& NJDBDBFHANJ)
	{
		return ((::MoleMole::EntityHandle(*)(::System::String*, ::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_1_OFFSET))(JNDCHMHOBNI, NJDBDBFHANJ);
	}

	static ::System::Int32 COCEOIKOBDP(::System::UInt32 NANDMCALEJO, ::System::Int32 ICGGOAODBFJ, ::System::Boolean IPPJNBPDGOK, ::System::Int32 CDFMCENOKDL, ::System::Int32 PLGALFFLPHN)
	{
		return ((::System::Int32(*)(::System::UInt32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_COCEOIKOBDP_OFFSET))(NANDMCALEJO, ICGGOAODBFJ, IPPJNBPDGOK, CDFMCENOKDL, PLGALFFLPHN);
	}

	static ::System::Int32 DJJFEDJMOKO(::System::Int32 PLGALFFLPHN)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_DJJFEDJMOKO_OFFSET))(PLGALFFLPHN);
	}

	static ::System::Boolean FMAGAECLMJN(::System::Int32 PLGALFFLPHN, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_FMAGAECLMJN_OFFSET))(PLGALFFLPHN, HHDLKKEKKGO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::System::Int32 JLILPCFILHN(::System::Int32 CDFMCENOKDL, ::System::Int32 PLGALFFLPHN)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_JLILPCFILHN_OFFSET))(CDFMCENOKDL, PLGALFFLPHN);
	}

	static ::System::Boolean KNAJNCNFKFM(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Vector3 BOMKALAPKEH, ::System::Boolean HIIPHJPIHHC, ::System::Single IIPEDCFJKKN, ::UnityEngine::Vector3& CBBMAEJKBCN, ::UnityEngine::Vector3& POOMALKPOPG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_KNAJNCNFKFM_OFFSET))(OBPAJFMEDLM, BOMKALAPKEH, HIIPHJPIHHC, IIPEDCFJKKN, CBBMAEJKBCN, POOMALKPOPG);
	}

	static ::System::Void LADFCOBKGEA(::DBMFAFMEKNB* HBHNKKCKGEC, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Void(*)(::DBMFAFMEKNB*, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LADFCOBKGEA_OFFSET))(HBHNKKCKGEC, HHDLKKEKKGO, MNPMNGDHLLO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::Foundation::ViewObject::ViewObjectHandle ENPMHGHMPAO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_ENPMHGHMPAO_OFFSET))(GKLLGGAELNG);
	}

	static ::KFMANACNDAG_NCKJALBDOIN_OCFEAPBIBNM* PCICNIFAKPD()
	{
		return ((::KFMANACNDAG_NCKJALBDOIN_OCFEAPBIBNM*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PCICNIFAKPD_OFFSET))();
	}

	static ::System::Boolean OGLGJLOFKFL(::System::Int32 PLGALFFLPHN, ::System::Collections::Generic::List_1<::DBMFAFMEKNB*>*& HBHNKKCKGEC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::DBMFAFMEKNB*>*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_OGLGJLOFKFL_OFFSET))(PLGALFFLPHN, HBHNKKCKGEC);
	}

	static ::System::Boolean OLJNIDCICDE(::DBMFAFMEKNB* HBHNKKCKGEC, ::HALJDHEKNFG* JBJIBJNEPLI, ::CPOIMCEIIIK* DPKCEJPOOOL, ::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* LHCLEIFGKJP)
	{
		return ((::System::Boolean(*)(::DBMFAFMEKNB*, ::HALJDHEKNFG*, ::CPOIMCEIIIK*, ::Foundation::ViewObject::SuiteInfo, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_OLJNIDCICDE_OFFSET))(HBHNKKCKGEC, JBJIBJNEPLI, DPKCEJPOOOL, OCIIAMNJGHB, LHCLEIFGKJP);
	}

	static ::System::Void IGOABCOCKLB(::DBMFAFMEKNB* HBHNKKCKGEC, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Void(*)(::DBMFAFMEKNB*, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IGOABCOCKLB_OFFSET))(HBHNKKCKGEC, HHDLKKEKKGO, MNPMNGDHLLO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::GNCDIBBJDDP* IKANJDEICOF_1(::System::Int32 PLGALFFLPHN, ::System::Int32 LCEPGOEFNCI, ::System::String* MBMCEEICGCL)
	{
		return ((::GNCDIBBJDDP*(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IKANJDEICOF_1_OFFSET))(PLGALFFLPHN, LCEPGOEFNCI, MBMCEEICGCL);
	}

	static ::System::Boolean ODOHMMFHGHF(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Vector3 BOMKALAPKEH, ::System::Single PCLJHGEICEF, ::System::Single GPPCPLCCHLG, ::System::Single FLLMFNMHKCA, ::System::Int32 AKIMENJBICG, ::UnityEngine::Vector3& CBBMAEJKBCN, ::UnityEngine::Vector3& POOMALKPOPG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_ODOHMMFHGHF_OFFSET))(OBPAJFMEDLM, BOMKALAPKEH, PCLJHGEICEF, GPPCPLCCHLG, FLLMFNMHKCA, AKIMENJBICG, CBBMAEJKBCN, POOMALKPOPG);
	}

	static ::System::Boolean MLKFHALIIOI(::System::Int32 PLGALFFLPHN, ::System::Collections::Generic::List_1<::System::Int32>*& CGDAPCCBOGL)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_MLKFHALIIOI_OFFSET))(PLGALFFLPHN, CGDAPCCBOGL);
	}

	static ::System::Void PKBPBJPIALJ(::DBMFAFMEKNB* HBHNKKCKGEC, ::HALJDHEKNFG* JBJIBJNEPLI, ::CPOIMCEIIIK* DPKCEJPOOOL, ::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO, ::System::Collections::Generic::HashSet_1<::System::UInt64>* MNPMNGDHLLO, ::System::Collections::Generic::List_1<::System::Object*>* FEJGHKDKIIL, ::System::Int32& LOEAMBMJCAG)
	{
		return ((::System::Void(*)(::DBMFAFMEKNB*, ::HALJDHEKNFG*, ::CPOIMCEIIIK*, ::Foundation::ViewObject::SuiteInfo, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PKBPBJPIALJ_OFFSET))(HBHNKKCKGEC, JBJIBJNEPLI, DPKCEJPOOOL, OCIIAMNJGHB, HHDLKKEKKGO, MNPMNGDHLLO, FEJGHKDKIIL, LOEAMBMJCAG);
	}

	static ::System::Int32 EHHGDOIEAOF()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_EHHGDOIEAOF_OFFSET))();
	}

	static ::System::Boolean MJBEOICAGMA(::UnityEngine::Vector3 OBPAJFMEDLM, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3& CBBMAEJKBCN, ::UnityEngine::Vector3& POOMALKPOPG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_MJBEOICAGMA_OFFSET))(OBPAJFMEDLM, GCLGPANBPLF, CBBMAEJKBCN, POOMALKPOPG);
	}

	static ::System::Void ONCEDGAOLHE(::UnityEngine::Vector3& JFAIHMOFIDD)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_ONCEDGAOLHE_OFFSET))(JFAIHMOFIDD);
	}

	static ::MoleMole::EntityHandle LBNFGJHMODN_2(::System::UInt32 LCEPGOEFNCI, ::System::UInt32 KANHHHBMFAL, ::Foundation::ViewObject::ViewObjectHandle& NJDBDBFHANJ)
	{
		return ((::MoleMole::EntityHandle(*)(::System::UInt32, ::System::UInt32, ::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LBNFGJHMODN_2_OFFSET))(LCEPGOEFNCI, KANHHHBMFAL, NJDBDBFHANJ);
	}

	static ::GNCDIBBJDDP* LDNANFOGPNG(::System::Int32 LCEPGOEFNCI, ::System::String* MBMCEEICGCL)
	{
		return ((::GNCDIBBJDDP*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LDNANFOGPNG_OFFSET))(LCEPGOEFNCI, MBMCEEICGCL);
	}

	static ::System::Void OGGOLDLLMCM(::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 GADFFJJDENA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_OGGOLDLLMCM_OFFSET))(HGPMHHLBDIO, GADFFJJDENA);
	}

	static ::System::Void CLKLPMIDLFF(::System::Int32 PLGALFFLPHN, ::System::Int32 LCEPGOEFNCI, ::System::Collections::Generic::List_1<::GNCDIBBJDDP*>*& BOCNNPIDMIK)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::GNCDIBBJDDP*>*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_CLKLPMIDLFF_OFFSET))(PLGALFFLPHN, LCEPGOEFNCI, BOCNNPIDMIK);
	}

	static ::System::Boolean LCCDFFJJGFE(::System::Int32 PLGALFFLPHN, ::System::Int32& MGIKKFMDCND)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LCCDFFJJGFE_OFFSET))(PLGALFFLPHN, MGIKKFMDCND);
	}

	static ::System::Boolean NMDJAANBHHP(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Vector3 BOMKALAPKEH, ::UnityEngine::Vector3& CBBMAEJKBCN, ::UnityEngine::Vector3& POOMALKPOPG, ::System::Boolean HIIPHJPIHHC, ::System::Single IIPEDCFJKKN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_NMDJAANBHHP_OFFSET))(OBPAJFMEDLM, BOMKALAPKEH, CBBMAEJKBCN, POOMALKPOPG, HIIPHJPIHHC, IIPEDCFJKKN);
	}

	static ::System::Int32 LABBFIEAIBK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LABBFIEAIBK_OFFSET))();
	}

	static ::System::Boolean HJNILFBEKDN(::UnityEngine::Vector3& LHCBBLIBCLL, ::UnityEngine::Vector3& AKGLNEIJBMM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_HJNILFBEKDN_OFFSET))(LHCBBLIBCLL, AKGLNEIJBMM);
	}

	static ::System::Boolean NMBDJJBOFFI(::System::Collections::Generic::List_1<::System::Int32>*& CGDAPCCBOGL)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_NMBDJJBOFFI_OFFSET))(CGDAPCCBOGL);
	}

	static ::System::Int32 PIKEGICIFJG(::System::Int32 PLGALFFLPHN, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN HHDLKKEKKGO)
	{
		return ((::System::Int32(*)(::System::Int32, ::KFMANACNDAG_NCKJALBDOIN_ICMGCMPFNJN))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_PIKEGICIFJG_OFFSET))(PLGALFFLPHN, HHDLKKEKKGO);
	}

	static ::System::Boolean KADIKIMMGKL(::Foundation::ViewObject::ViewObjectHandle MCHEHODNJPD, ::System::UInt32& CGCNECKLAHH, ::System::UInt32& LDMNAHEACGJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_KADIKIMMGKL_OFFSET))(MCHEHODNJPD, CGCNECKLAHH, LDMNAHEACGJ);
	}

	static ::System::Boolean LCCDFFJJGFE_1(::System::Int32 PLGALFFLPHN, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* LHCLEIFGKJP, ::System::Int32& MGIKKFMDCND)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_LCCDFFJJGFE_1_OFFSET))(PLGALFFLPHN, LHCLEIFGKJP, MGIKKFMDCND);
	}

	static ::System::Boolean DKHJDBCCLCE(::UnityEngine::Vector3 KNIJMGMHKNA, ::UnityEngine::Vector3 GPMPDIGCOMM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_DKHJDBCCLCE_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::LLBFHJKJFBA* IBNLDNEDEON_1(::System::Int32 PLGALFFLPHN, ::UnityEngine::Vector3 BLBCOPPEGPJ)
	{
		return ((::LLBFHJKJFBA*(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_IBNLDNEDEON_1_OFFSET))(PLGALFFLPHN, BLBCOPPEGPJ);
	}

	static ::System::Boolean FNJPJIHDBBC(::System::UInt32 CGCNECKLAHH, ::System::Int32& KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_NCKJALBDOIN_FNJPJIHDBBC_OFFSET))(CGCNECKLAHH, KIIBMJHNODP);
	}
};
