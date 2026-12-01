#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_AENENKHEJCI_AAMCEOLPCFC_OFFSET UNITYSDK_OFFSET(0x18A20020)
#define IACDMKFJNCH_AENENKHEJCI_ONOKBMJCKMM_OFFSET UNITYSDK_OFFSET(0x18A201D0)
#define IACDMKFJNCH_AENENKHEJCI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A20010)

inline static constexpr unsigned int IACDMKFJNCH_AENENKHEJCI_TypeDefinitionIndex = 53010;

class IACDMKFJNCH_AENENKHEJCI : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DJEODMONEGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AENENKHEJCI__CTOR_OFFSET))(this);
	}

	::System::Void AAMCEOLPCFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AENENKHEJCI_AAMCEOLPCFC_OFFSET))(this);
	}

	::System::Void ONOKBMJCKMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AENENKHEJCI_ONOKBMJCKMM_OFFSET))(this);
	}
};
