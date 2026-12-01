#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJICCFPNP.h"
#include "unitysdk/MoleMole/InteractantTagListEntry.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLFIPFGKMAB_JIOCNPCLAHL_OFFSET UNITYSDK_OFFSET(0x84BF80)
#define KLFIPFGKMAB__CTOR_OFFSET UNITYSDK_OFFSET(0x84BF70)

inline static constexpr unsigned int KLFIPFGKMAB_TypeDefinitionIndex = 43781;

struct alignas(8) KLFIPFGKMAB
{
	::System::Collections::Generic::List_1<::MoleMole::InteractantTagListEntry>* FHOMLJFBEKN; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>* NODINDIINAN; // 0x18

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*& ADMCHHJCFLF, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*& EIGJLKMLGNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*&, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::InteractantTagListEntry>*&))((::PBYTE)hIl2Cpp + KLFIPFGKMAB__CTOR_OFFSET))(this, ADMCHHJCFLF, EIGJLKMLGNN);
	}

	::System::Collections::Generic::List_1<::System::String*>* JIOCNPCLAHL(::EOBJICCFPNP EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::EOBJICCFPNP))((::PBYTE)hIl2Cpp + KLFIPFGKMAB_JIOCNPCLAHL_OFFSET))(this, EDLHIBBHHIK);
	}
};
