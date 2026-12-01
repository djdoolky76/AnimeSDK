#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/System/Object.h"

class IFLIGANEDIK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGOKELMHJMO_DGIBKFPKIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD1D30)

inline static constexpr unsigned int FGOKELMHJMO_DGIBKFPKIDK_TypeDefinitionIndex = 72603;

class FGOKELMHJMO_DGIBKFPKIDK : public ::System::Object
{
public:
	::IFLIGANEDIK* KFDENPFLIEI; // 0x10
	::EFMNFHEMMBN AADBGMDGJPB; // 0x18
	::BMEEHJMEJHI CCKAIFOIEHD; // 0x40
	::System::Collections::Generic::List_1<::JBDIGMDLACF>* AAONNMBADKC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKELMHJMO_DGIBKFPKIDK__CTOR_OFFSET))(this);
	}
};
