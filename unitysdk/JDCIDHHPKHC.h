#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class DKDEPLEBEDP;
class FPFBCOMELAB;
class KLNKCOHCDCA;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AttackPatternBindAnimatorState; }
namespace MoleMole::Config { class ContinueAttackDetect; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Tuple_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDCIDHHPKHC_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x163AFD20)
#define JDCIDHHPKHC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x163B01A0)
#define JDCIDHHPKHC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x163AF990)
#define JDCIDHHPKHC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x163B0120)
#define JDCIDHHPKHC_IPPIBOCLEFE_OFFSET UNITYSDK_OFFSET(0x163B0230)
#define JDCIDHHPKHC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x163AF430)
#define JDCIDHHPKHC__CCTOR_OFFSET UNITYSDK_OFFSET(0x163AF9E0)
#define JDCIDHHPKHC__CTOR_OFFSET UNITYSDK_OFFSET(0x163AFAE0)

inline static constexpr unsigned int JDCIDHHPKHC_TypeDefinitionIndex = 59536;

class JDCIDHHPKHC : public ::ABOAIIFNBEF
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::JDCIDHHPKHC*>*>** StaticGet_ODGAGADDCCC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::JDCIDHHPKHC*>*>**)Il2CppClass::FromTypeDefinitionIndex(JDCIDHHPKHC_TypeDefinitionIndex)->GetStaticField(0x34210);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x34; // 0x0
	::FPFBCOMELAB* NLPFPBNMJCI; // 0x48
	::MoleMole::Config::ContinueAttackDetect* HBJOMBHDEDL; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* LFMPNOAFAFH; // 0x58
	::DKDEPLEBEDP* JCGMGHFKAHP; // 0x60
	::System::Collections::Generic::List_1<::System::Tuple_3<::System::Int32, ::System::Int32, ::MoleMole::Config::AttackPatternBindAnimatorState*>*>* OBILAIIPHLM; // 0x68
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* LCCCAABHNAD; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* MLDPDDOOEHN; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* GCFEIJHGFDG; // 0x80
	::MoleMole::EntityHandle IPFHLOANECJ; // 0x88
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG; // 0x98
	::System::Collections::Generic::HashSet_1<::System::String*>* FMMHLFFNHBE; // 0xA0
	::System::Collections::Generic::HashSet_1<::System::Int32>* GKDNDEIEMDI; // 0xA8
	::MoleMole::Battle::Entity* IGGLFNJMIMD; // 0xB0
	::MoleMole::EntityHandle IALAGOHIOBD; // 0xB8
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG; // 0xC8
	::System::Single IBOJHAJPNKP; // 0xD0
	::System::Boolean BCPNEKELHOF; // 0xD4
	::System::Boolean NHMAHDKCMJI; // 0xD5
	::System::Boolean PBOEEADGCLN; // 0xD6
	::System::Boolean FGDIOHAJIDL; // 0xD7
	::System::Boolean NGLOKDJJHIO; // 0xD8
	::System::Boolean LBFLJDEDJEA; // 0xD9
	::System::Boolean MIGGJDJFBPB; // 0xDA
	::System::Byte _padding0[0x1];
	::System::UInt32 CGCNECKLAHH; // 0xDC
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0xE0
	::System::Boolean HHNKNABNEDH; // 0xE4
	::System::Boolean OHOLGCIKJFA; // 0xE5
	::System::Byte _padding1[0x2];
	::System::Single DFNLIOFBFBD; // 0xE8
	::System::Single IMHOLCMIGOO; // 0xEC
	::System::Int32 LBKHBPEMFNP; // 0xF0
	::System::Int32 EHBDOPOOGJI; // 0xF4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDCIDHHPKHC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ContinueAttackDetect* HBJOMBHDEDL, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* CAGOOGJMIJB, ::System::UInt32 NHLKGDGCCNA, ::System::UInt32 DKBCCBONGHA, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::FPFBCOMELAB*, ::MoleMole::Config::ContinueAttackDetect*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_CBKLEJCBEGL_OFFSET))(this, IGGLFNJMIMD, NLPFPBNMJCI, HBJOMBHDEDL, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, CAGOOGJMIJB, NHLKGDGCCNA, DKBCCBONGHA, FGDIOHAJIDL);
	}

	static ::JDCIDHHPKHC* GNKOMIEMKDG()
	{
		return ((::JDCIDHHPKHC*(*)())((::PBYTE)hIl2Cpp + JDCIDHHPKHC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean IPPIBOCLEFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_IPPIBOCLEFE_OFFSET))(this);
	}
};
