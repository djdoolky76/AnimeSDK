#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ExitPerform/ExitPerformEvent.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKJFMOEKFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCC200)

inline static constexpr unsigned int LKJFMOEKFCI_TypeDefinitionIndex = 53402;

class LKJFMOEKFCI : public ::MoleMole::ExitPerform::ExitPerformEvent
{
public:
	::System::Collections::Generic::List_1<::MoleMole::ExitPerform::ExitPerformEvent*>* GGJAAEEENEB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJFMOEKFCI__CTOR_OFFSET))(this);
	}
};
