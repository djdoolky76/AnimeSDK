#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPADGFPCIPO.h"
#include "unitysdk/GDDFAOPAMKP.h"

class MFMJJPPCBLI;

#define IJFCIOFCIBD__CTOR_OFFSET UNITYSDK_OFFSET(0x17705740)

inline static constexpr unsigned int IJFCIOFCIBD_TypeDefinitionIndex = 17228;

class IJFCIOFCIBD : public ::FPADGFPCIPO
{
public:
	::System::Void _ctor(::GDDFAOPAMKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDDFAOPAMKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJFCIOFCIBD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
