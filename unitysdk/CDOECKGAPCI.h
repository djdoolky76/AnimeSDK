#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define CDOECKGAPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F49D7D0)

inline static constexpr unsigned int CDOECKGAPCI_TypeDefinitionIndex = 97981;

class CDOECKGAPCI : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 JLEMLPAJKII; // 0x10
	::System::Int32 NJDMGENIOIO; // 0x14
	::System::UInt32 PAHCDODJKAI; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOECKGAPCI__CTOR_OFFSET))(this);
	}
};
