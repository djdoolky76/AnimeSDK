#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ELEJHJONCNK_CFGHFFOHELB_OFFSET UNITYSDK_OFFSET(0x12F29450)
#define ELEJHJONCNK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x12F29380)
#define ELEJHJONCNK_KMPJLDFNBIA_OFFSET UNITYSDK_OFFSET(0x12F29440)
#define ELEJHJONCNK__CTOR_OFFSET UNITYSDK_OFFSET(0x12F29320)

inline static constexpr unsigned int ELEJHJONCNK_TypeDefinitionIndex = 44755;

class ELEJHJONCNK : public ::BOGHMNOJHMP
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _ENOKKMDIIBA_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEJHJONCNK__CTOR_OFFSET))(this);
	}

	static ::ELEJHJONCNK* GNKOMIEMKDG()
	{
		return ((::ELEJHJONCNK*(*)())((::PBYTE)hIl2Cpp + ELEJHJONCNK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KMPJLDFNBIA(::System::Collections::Generic::List_1<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + ELEJHJONCNK_KMPJLDFNBIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* CFGHFFOHELB()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEJHJONCNK_CFGHFFOHELB_OFFSET))(this);
	}
};
