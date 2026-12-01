#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKHHKPIKAHL.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/BubbleType.h"
#include "unitysdk/MoleMole/FairyTextUpdateType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

inline static constexpr unsigned int BJJIJEOJMOP_TypeDefinitionIndex = 72217;

struct alignas(8) BJJIJEOJMOP
{
	::MoleMole::BubbleType IMAMMMIOPKF; // 0x10
	::System::Boolean PFNHGPFCJCD; // 0x14
	::System::Byte _padding0[0x3];
	::IKHHKPIKAHL IKLIHCCOHKH; // 0x18
	::System::Byte _padding1[0x4];
	::System::String* PIJINDLCMJD; // 0x20
	::System::String* EAMBIGLNDPG; // 0x28
	::System::Func_1<::System::ValueTuple_2<::System::String*, ::MoleMole::FairyTextUpdateType>>* FDALAAELJPN; // 0x30
	::System::Func_1<::MoleMole::Level::RatingType>* NMNFNBPMHHG; // 0x38
	::System::Func_1<::System::Single>* LJDLAJNHJAO; // 0x40
	::System::Boolean EENLNLEAHPG; // 0x48
};
