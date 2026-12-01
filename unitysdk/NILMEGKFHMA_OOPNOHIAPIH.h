#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"
#include "unitysdk/System/ValueType.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NILMEGKFHMA_OOPNOHIAPIH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16AFA4F0)
#define NILMEGKFHMA_OOPNOHIAPIH_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x80D3C0)
#define NILMEGKFHMA_OOPNOHIAPIH_OADKPOLPIDN_OFFSET UNITYSDK_OFFSET(0x80D3B0)
#define NILMEGKFHMA_OOPNOHIAPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x80D230)

inline static constexpr unsigned int NILMEGKFHMA_OOPNOHIAPIH_TypeDefinitionIndex = 40227;

struct alignas(8) NILMEGKFHMA_OOPNOHIAPIH
{
	::JHLIMENKNHM* MLPEIDNHAKF; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* PDDLLDOPPKK; // 0x18
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* PIDAGAGCNCJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IGEOKDNNFPJ; // 0x28
	::Nap::NapECS::ComponentMask EAFAKCOIKDJ; // 0x30
	::Nap::NapECS::ComponentMask EFEKODLILNG; // 0x70
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* MPGAGLKAIGB; // 0xB0
	::System::Boolean MFOEJHIBMOA; // 0xB8

	::System::Void _ctor(::JHLIMENKNHM* BPCOEFHKJDL, ::MoleMole::HollowChessboard::HollowEntity* LJMMGPMHHFO)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_OOPNOHIAPIH__CTOR_OFFSET))(this, BPCOEFHKJDL, LJMMGPMHHFO);
	}

	::System::Void OADKPOLPIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_OOPNOHIAPIH_OADKPOLPIDN_OFFSET))(this);
	}

	/*
	static ::NILMEGKFHMA_OOPNOHIAPIH FCMCFAJKCED(::JHLIMENKNHM* BPCOEFHKJDL, ::MoleMole::HollowChessboard::HollowEntity* LJMMGPMHHFO)
	{
		return ((::NILMEGKFHMA_OOPNOHIAPIH(*)(::JHLIMENKNHM*, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_OOPNOHIAPIH_FCMCFAJKCED_OFFSET))(BPCOEFHKJDL, LJMMGPMHHFO);
	}
	*/

	::MoleMole::HollowChessboard::HollowEntity* FHCPOAENJDB()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_OOPNOHIAPIH_FHCPOAENJDB_OFFSET))(this);
	}
};
