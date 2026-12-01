#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"
#include "unitysdk/System/ValueType.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NILMEGKFHMA_JEGILBAEFPE_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x70F460)
#define NILMEGKFHMA_JEGILBAEFPE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x11EF0660)
#define NILMEGKFHMA_JEGILBAEFPE__CTOR_OFFSET UNITYSDK_OFFSET(0x70F450)

inline static constexpr unsigned int NILMEGKFHMA_JEGILBAEFPE_TypeDefinitionIndex = 40231;

struct alignas(8) NILMEGKFHMA_JEGILBAEFPE
{
	::JHLIMENKNHM* MLPEIDNHAKF; // 0x10
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* PIDAGAGCNCJ; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IGEOKDNNFPJ; // 0x20
	::Nap::NapECS::ComponentMask DKIGNFFCEME; // 0x28
	::System::Boolean MFOEJHIBMOA; // 0x68

	::System::Void _ctor(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_JEGILBAEFPE__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	/*
	static ::NILMEGKFHMA_JEGILBAEFPE FCMCFAJKCED(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::NILMEGKFHMA_JEGILBAEFPE(*)(::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_JEGILBAEFPE_FCMCFAJKCED_OFFSET))(BPCOEFHKJDL);
	}
	*/

	::MoleMole::HollowChessboard::HollowEntity* AOMOFJPKLFK()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_JEGILBAEFPE_AOMOFJPKLFK_OFFSET))(this);
	}
};
