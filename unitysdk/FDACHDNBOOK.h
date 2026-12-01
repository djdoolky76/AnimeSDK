#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

class MBILDEHFBJN;

#define FDACHDNBOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x20807B10)

inline static constexpr unsigned int FDACHDNBOOK_TypeDefinitionIndex = 98341;

class FDACHDNBOOK : public ::MPMMLPLOOAO
{
public:
	::MBILDEHFBJN* FAMHCMKDHNF; // 0x10
	::System::UInt32 HNADDAHLIFJ; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDACHDNBOOK__CTOR_OFFSET))(this);
	}
};
