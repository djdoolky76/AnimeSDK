#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace System { class String; }

#define OILEGHFCHMH_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x15E0AC70)
#define OILEGHFCHMH_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x15E0ACC0)
#define OILEGHFCHMH__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0AD30)

inline static constexpr unsigned int OILEGHFCHMH_TypeDefinitionIndex = 67212;

class OILEGHFCHMH : public ::System::Object
{
public:
	::MoleMole::TextureSheetSkipFrameParam* MCACLCBLIFH; // 0x10
	::System::String* ONJGDDCKCGN; // 0x18
	::System::Int32 FEFLDILBLMD; // 0x20
	::System::Int32 DMHMMMONNGH; // 0x24
	::MoleMole::HollowPieceBlendMode MCEKCJDHMFD; // 0x28
	::System::Nullable_1<::System::Single> FJBAKDCALCM; // 0x2C
	::System::Boolean FMMJHAGJJMH; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILEGHFCHMH__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OILEGHFCHMH_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OILEGHFCHMH_IJLDHJNLHLO_OFFSET))(this);
	}
};
