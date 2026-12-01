#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LBJACCHNDAG;

#define NNMDKOPAMFO_CPIAFGNKPCI_EHJPBFPADHL_OFFSET UNITYSDK_OFFSET(0x14106260)
#define NNMDKOPAMFO_CPIAFGNKPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x14106250)

inline static constexpr unsigned int NNMDKOPAMFO_CPIAFGNKPCI_TypeDefinitionIndex = 96864;

class NNMDKOPAMFO_CPIAFGNKPCI : public ::System::Object
{
public:
	::LBJACCHNDAG* JLNIJLFKBIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMDKOPAMFO_CPIAFGNKPCI__CTOR_OFFSET))(this);
	}

	::System::Void EHJPBFPADHL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NNMDKOPAMFO_CPIAFGNKPCI_EHJPBFPADHL_OFFSET))(this, KGJJFADDCOI);
	}
};
