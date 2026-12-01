#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

inline static constexpr unsigned int FEIHOBLBDKG_TypeDefinitionIndex = 91156;

struct alignas(8) FEIHOBLBDKG
{
	::System::Boolean NEEPDNJDOEE; // 0x10
	::System::Byte _padding0[0x7];
	::System::Func_1<::System::String*>* ANGDABIDIIJ; // 0x18
	::System::Nullable_1<::MoleMole::InputLogicEventType> CKKLLHEHHGF; // 0x20
	::System::Func_2<::System::Int32, ::System::Boolean>* MDCEEEADHFL; // 0x28
	::System::Int32 HCJHCKFKHEC; // 0x30
};
