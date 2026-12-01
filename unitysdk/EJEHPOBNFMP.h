#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBBCOAPCBLO.h"
#include "unitysdk/AEDLIBGOBIH.h"

class MFMJJPPCBLI;

#define EJEHPOBNFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x186262D0)

inline static constexpr unsigned int EJEHPOBNFMP_TypeDefinitionIndex = 9697;

class EJEHPOBNFMP : public ::DBBCOAPCBLO
{
public:
	::System::Void _ctor(::AEDLIBGOBIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AEDLIBGOBIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EJEHPOBNFMP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
