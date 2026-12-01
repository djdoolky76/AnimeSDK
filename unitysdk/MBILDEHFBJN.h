#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define MBILDEHFBJN__CTOR_OFFSET UNITYSDK_OFFSET(0x201DCA00)

inline static constexpr unsigned int MBILDEHFBJN_TypeDefinitionIndex = 98503;

class MBILDEHFBJN : public ::MPMMLPLOOAO
{
public:
	::System::Int32 NOIBMFMJHLC; // 0x10
	::System::Int32 CLNKAKKJGIA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBILDEHFBJN__CTOR_OFFSET))(this);
	}
};
