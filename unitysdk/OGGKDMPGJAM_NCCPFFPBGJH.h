#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class OGGKDMPGJAM;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }

#define OGGKDMPGJAM_NCCPFFPBGJH_ADKPGEPJMNH_OFFSET UNITYSDK_OFFSET(0x11F91250)
#define OGGKDMPGJAM_NCCPFFPBGJH_MHLCCOCKPKN_OFFSET UNITYSDK_OFFSET(0x11F91170)
#define OGGKDMPGJAM_NCCPFFPBGJH__CTOR_OFFSET UNITYSDK_OFFSET(0x11F91160)

inline static constexpr unsigned int OGGKDMPGJAM_NCCPFFPBGJH_TypeDefinitionIndex = 61108;

class OGGKDMPGJAM_NCCPFFPBGJH : public ::System::Object
{
public:
	::System::Action_4<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>* LACNGPIHBON; // 0x10
	::OGGKDMPGJAM* FNBOEMNMCMG; // 0x18
	::System::Action* MFMEIHEEHAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_NCCPFFPBGJH__CTOR_OFFSET))(this);
	}

	::System::Void MHLCCOCKPKN(::MoleMole::HollowChessboard::HollowCell PCFDCCAFEGO, ::MoleMole::HollowChessboard::HollowCell MDIDIAOPKEI, ::MoleMole::HollowChessboard::HollowCell GOPGFMPGLAA, ::MoleMole::HollowChessboard::HollowCell MHPFMEMMLOO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_NCCPFFPBGJH_MHLCCOCKPKN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO);
	}

	::System::Void ADKPGEPJMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_NCCPFFPBGJH_ADKPGEPJMNH_OFFSET))(this);
	}
};
