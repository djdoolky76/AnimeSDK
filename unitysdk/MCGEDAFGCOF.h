#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCGEDAFGCOF_DDOCFAIDONM_OFFSET UNITYSDK_OFFSET(0x15D4A920)
#define MCGEDAFGCOF_DNONIDAAFJF_OFFSET UNITYSDK_OFFSET(0x15D4AAE0)
#define MCGEDAFGCOF_PFCIMGBDLPG_OFFSET UNITYSDK_OFFSET(0x15D4A9F0)
#define MCGEDAFGCOF__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4A860)

inline static constexpr unsigned int MCGEDAFGCOF_TypeDefinitionIndex = 53655;

class MCGEDAFGCOF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Int32>* FDBKGGAAGLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGEDAFGCOF__CTOR_OFFSET))(this);
	}

	::System::Boolean DDOCFAIDONM(::MoleMole::HollowChessboard::HollowCell EBIMFBOPBPO, ::System::Int32& CJDHHKACOIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32&))((::PBYTE)hIl2Cpp + MCGEDAFGCOF_DDOCFAIDONM_OFFSET))(this, EBIMFBOPBPO, CJDHHKACOIJ);
	}

	::System::Void PFCIMGBDLPG(::MoleMole::HollowChessboard::HollowCell EBIMFBOPBPO, ::System::Int32 KCNNOJMLHDI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32))((::PBYTE)hIl2Cpp + MCGEDAFGCOF_PFCIMGBDLPG_OFFSET))(this, EBIMFBOPBPO, KCNNOJMLHDI);
	}

	::System::Boolean DNONIDAAFJF(::MoleMole::HollowChessboard::HollowCell EBIMFBOPBPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MCGEDAFGCOF_DNONIDAAFJF_OFFSET))(this, EBIMFBOPBPO);
	}
};
