#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKINGEKENJD_DINNAHGJHDA_LIJFJGNNPEC_OFFSET UNITYSDK_OFFSET(0x14DC25E0)
#define LKINGEKENJD_DINNAHGJHDA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC25D0)

inline static constexpr unsigned int LKINGEKENJD_DINNAHGJHDA_TypeDefinitionIndex = 44445;

class LKINGEKENJD_DINNAHGJHDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* PMOBJILCEFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKINGEKENJD_DINNAHGJHDA__CTOR_OFFSET))(this);
	}

	::System::Void LIJFJGNNPEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKINGEKENJD_DINNAHGJHDA_LIJFJGNNPEC_OFFSET))(this);
	}
};
