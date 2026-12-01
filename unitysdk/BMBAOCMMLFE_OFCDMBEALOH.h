#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMBAOCMMLFE_OFCDMBEALOH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x6BF7F0)
#define BMBAOCMMLFE_OFCDMBEALOH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x114F7520)

inline static constexpr unsigned int BMBAOCMMLFE_OFCDMBEALOH_TypeDefinitionIndex = 89882;

struct alignas(8) BMBAOCMMLFE_OFCDMBEALOH
{
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL; // 0x10
	::JHLIMENKNHM* MLPEIDNHAKF; // 0x18

	::MoleMole::HollowChessboard::HollowEntity* AOMOFJPKLFK()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMBAOCMMLFE_OFCDMBEALOH_AOMOFJPKLFK_OFFSET))(this);
	}

	/*
	static ::BMBAOCMMLFE_OFCDMBEALOH FCMCFAJKCED(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::BMBAOCMMLFE_OFCDMBEALOH(*)(::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + BMBAOCMMLFE_OFCDMBEALOH_FCMCFAJKCED_OFFSET))(BPCOEFHKJDL);
	}
	*/
};
