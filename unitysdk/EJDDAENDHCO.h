#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EJDDAENDHCO_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x154C7420)
#define EJDDAENDHCO_KNIOLLOKCMJ_OFFSET UNITYSDK_OFFSET(0x154C74B0)
#define EJDDAENDHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x154C7460)

inline static constexpr unsigned int EJDDAENDHCO_TypeDefinitionIndex = 90260;

class EJDDAENDHCO : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* _OMCLDJGCMBN_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDDAENDHCO__CTOR_OFFSET))(this);
	}

	::System::Void IOMAPFCGKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDDAENDHCO_IOMAPFCGKHJ_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* KNIOLLOKCMJ()
	{
		return ((::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDDAENDHCO_KNIOLLOKCMJ_OFFSET))(this);
	}
};
