#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

#define KMDBKOJLKPA_AECJHDLNDNB_OFFSET UNITYSDK_OFFSET(0x10BB5690)
#define KMDBKOJLKPA_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x10BB56B0)
#define KMDBKOJLKPA_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x10BB56A0)
#define KMDBKOJLKPA_PDCMFPPEENN_OFFSET UNITYSDK_OFFSET(0x10BB56C0)
#define KMDBKOJLKPA__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB5680)

inline static constexpr unsigned int KMDBKOJLKPA_TypeDefinitionIndex = 60129;

class KMDBKOJLKPA : public ::System::Object
{
public:
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID _AOEPEMJIBBG_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + KMDBKOJLKPA__CTOR_OFFSET))(this, IBCFHHIGMCB, KIMAMACLKIK);
	}

	::MoleMole::HollowChessboard::HollowChessboardUID AECJHDLNDNB()
	{
		return ((::MoleMole::HollowChessboard::HollowChessboardUID(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDBKOJLKPA_AECJHDLNDNB_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDBKOJLKPA_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMDBKOJLKPA_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PDCMFPPEENN(::MoleMole::HollowChessboard::HollowChessboardUID HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + KMDBKOJLKPA_PDCMFPPEENN_OFFSET))(this, HNKPIJBBEMN);
	}
};
