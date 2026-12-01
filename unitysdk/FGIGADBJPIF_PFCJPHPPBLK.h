#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGIGADBJPIF_BBPBLPEMGCG.h"
#include "unitysdk/KFCDPIBIPPC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGIGADBJPIF_PFCJPHPPBLK_AHOBAJCIAGK_OFFSET UNITYSDK_OFFSET(0x20F44DE0)
#define FGIGADBJPIF_PFCJPHPPBLK_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20F44D20)
#define FGIGADBJPIF_PFCJPHPPBLK_FCMGBDEHOHB_OFFSET UNITYSDK_OFFSET(0x20F44DD0)
#define FGIGADBJPIF_PFCJPHPPBLK_IFLBOCGNHJD_OFFSET UNITYSDK_OFFSET(0x20F45B30)
#define FGIGADBJPIF_PFCJPHPPBLK_IOLOPLKMMNL_OFFSET UNITYSDK_OFFSET(0x20F44F10)
#define FGIGADBJPIF_PFCJPHPPBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x20F44CC0)

inline static constexpr unsigned int FGIGADBJPIF_PFCJPHPPBLK_TypeDefinitionIndex = 100527;

class FGIGADBJPIF_PFCJPHPPBLK : public ::System::Object
{
public:
	::System::Action* FNAANIOONDK; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* JBHLEPBMCOJ; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* AOFDOPJHPFO; // 0x20
	::System::Action* HODNNEDDJJF; // 0x28
	::FGIGADBJPIF_BBPBLPEMGCG HOGBGHHADNN; // 0x30
	::System::Int32 _ILIDAHBCDBC_k__BackingField; // 0x34
	::UnityEngine::Vector3 PNNCMMEGANI; // 0x38
	::System::Int32 JIFOCOFFLAH; // 0x44
	::KFCDPIBIPPC KCJFFBPPHIL; // 0x48
	::System::UInt32 NNNHLMJOOHP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK__CTOR_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Int32 FCMGBDEHOHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK_FCMGBDEHOHB_OFFSET))(this);
	}

	::System::Boolean AHOBAJCIAGK(::System::UInt32 GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK_AHOBAJCIAGK_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IOLOPLKMMNL(::FGIGADBJPIF_BBPBLPEMGCG HIJBEAKEBML)
	{
		return ((::System::Void(*)(::PVOID, ::FGIGADBJPIF_BBPBLPEMGCG))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK_IOLOPLKMMNL_OFFSET))(this, HIJBEAKEBML);
	}

	::System::Void IFLBOCGNHJD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PFCJPHPPBLK_IFLBOCGNHJD_OFFSET))(this, HNKPIJBBEMN);
	}
};
