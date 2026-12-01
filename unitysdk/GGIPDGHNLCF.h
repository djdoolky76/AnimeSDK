#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IEAIGMHOHFH;
class MFGAHCEBGLE;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGIPDGHNLCF_BCKCINAHFOH_OFFSET UNITYSDK_OFFSET(0x145E4900)
#define GGIPDGHNLCF_DMILDHPGMHI_OFFSET UNITYSDK_OFFSET(0x145E4530)
#define GGIPDGHNLCF_HJFBDGEGLKH_OFFSET UNITYSDK_OFFSET(0x145E48A0)
#define GGIPDGHNLCF_JIPHBHCPBGB_OFFSET UNITYSDK_OFFSET(0x145E41F0)
#define GGIPDGHNLCF_KMDKJKDFDPH_OFFSET UNITYSDK_OFFSET(0x145E44D0)
#define GGIPDGHNLCF_LMIMJCDMJAD_OFFSET UNITYSDK_OFFSET(0x145E4200)
#define GGIPDGHNLCF_NJBDIBCNNHD_OFFSET UNITYSDK_OFFSET(0x145E44C0)
#define GGIPDGHNLCF__CTOR_OFFSET UNITYSDK_OFFSET(0x145E40C0)

inline static constexpr unsigned int GGIPDGHNLCF_TypeDefinitionIndex = 45516;

class GGIPDGHNLCF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KIGAGHOGJDD; // 0x18
	::NPMDJLIFFLE* LAKIOGFEJND; // 0x20
	::System::Int32 _PCMBCJHNACP_k__BackingField; // 0x28
	::MoleMole::Config::CharacterSize CIHEKLOGMEM; // 0x2C
	::UnityEngine::Vector3 FHPENOJLBKJ; // 0x30
	::System::Single PINOEPMCMDB; // 0x3C

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void JIPHBHCPBGB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_JIPHBHCPBGB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LMIMJCDMJAD(::NPMDJLIFFLE* HFPALBLPPOO)
	{
		return ((::System::Single(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_LMIMJCDMJAD_OFFSET))(this, HFPALBLPPOO);
	}

	::System::Int32 NJBDIBCNNHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_NJBDIBCNNHD_OFFSET))(this);
	}

	::System::Single KMDKJKDFDPH(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_KMDKJKDFDPH_OFFSET))(this, KDGLIEKCDJB);
	}

	::MoleMole::Config::CharacterSize DMILDHPGMHI(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::MoleMole::Config::CharacterSize(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_DMILDHPGMHI_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Single HJFBDGEGLKH(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_HJFBDGEGLKH_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BCKCINAHFOH(::System::Single BBDMNCGNJMI, ::MFGAHCEBGLE* KFBPOGANABI, ::MNAAEEIBKEJ* KGJFBCFNJCO, ::IEAIGMHOHFH* NHBILGCGPFG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Single, ::MFGAHCEBGLE*, ::MNAAEEIBKEJ*, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + GGIPDGHNLCF_BCKCINAHFOH_OFFSET))(this, BBDMNCGNJMI, KFBPOGANABI, KGJFBCFNJCO, NHBILGCGPFG);
	}
};
