#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECA8240B3C5FF875.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define F220E07015867516_AD80CAA1BA4A7051_OFFSET UNITYSDK_OFFSET(0xAC62310)
#define F220E07015867516_F151DE21104BF7A0_OFFSET UNITYSDK_OFFSET(0xAC62260)
#define F220E07015867516__CTOR_OFFSET UNITYSDK_OFFSET(0xAC62300)

inline static constexpr unsigned int F220E07015867516_TypeDefinitionIndex = 4692;

class F220E07015867516 : public ::ECA8240B3C5FF875
{
public:
	::System::Collections::Generic::List_1<::ECA8240B3C5FF875*>* E8EDBBFE91E7FB60; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F220E07015867516__CTOR_OFFSET))(this);
	}

	::System::Void F151DE21104BF7A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F220E07015867516_F151DE21104BF7A0_OFFSET))(this);
	}

	::System::Boolean AD80CAA1BA4A7051()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F220E07015867516_AD80CAA1BA4A7051_OFFSET))(this);
	}
};
