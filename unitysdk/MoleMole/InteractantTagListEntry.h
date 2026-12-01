#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJICCFPNP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace MoleMole
{
	inline static constexpr unsigned int InteractantTagListEntry_TypeDefinitionIndex = 90222;

	struct alignas(8) InteractantTagListEntry
	{
		::EOBJICCFPNP Interactant; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::String*>* Tags; // 0x18
	};
}
