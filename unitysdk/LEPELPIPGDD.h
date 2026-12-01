#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/MaterialPropertyModifierExtraParams.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int LEPELPIPGDD_TypeDefinitionIndex = 48081;

struct alignas(8) LEPELPIPGDD
{
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Boolean HHIIHJIIINB; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 CKNGLBNMHIA; // 0x1C
	::System::String* GDNBCIDDGGF; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO; // 0x28
	::System::Boolean PGPINIAMKDB; // 0x30
	::System::Byte _padding1[0x7];
	::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ; // 0x38
};
