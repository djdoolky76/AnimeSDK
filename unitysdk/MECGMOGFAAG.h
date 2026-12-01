#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNHNLIMEBGE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MECGMOGFAAG_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x15F50C40)
#define MECGMOGFAAG_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x15F50C80)
#define MECGMOGFAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x15F50CF0)

inline static constexpr unsigned int MECGMOGFAAG_TypeDefinitionIndex = 70918;

class MECGMOGFAAG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CNHNLIMEBGE*>* JMOGIEFNKGG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECGMOGFAAG__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECGMOGFAAG_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MECGMOGFAAG_IJLDHJNLHLO_OFFSET))(this);
	}
};
