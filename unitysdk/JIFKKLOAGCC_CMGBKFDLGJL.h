#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIHFANAGOFI.h"
#include "unitysdk/System/Object.h"

class JIFKKLOAGCC;

#define JIFKKLOAGCC_CMGBKFDLGJL_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x16B4F340)
#define JIFKKLOAGCC_CMGBKFDLGJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B4F110)

inline static constexpr unsigned int JIFKKLOAGCC_CMGBKFDLGJL_TypeDefinitionIndex = 60082;

class JIFKKLOAGCC_CMGBKFDLGJL : public ::System::Object
{
public:
	::JIFKKLOAGCC* FNBOEMNMCMG; // 0x10
	::LIHFANAGOFI OMFIGFPFEGF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_CMGBKFDLGJL__CTOR_OFFSET))(this);
	}

	::System::Void MLECJEJDBEB(::System::Boolean PCHAJFOIPAG, ::System::Int32 EELJIIILKHB, ::System::Boolean MBEGGHCLOND, ::System::Int32 EDABGGPOJCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_CMGBKFDLGJL_MLECJEJDBEB_OFFSET))(this, PCHAJFOIPAG, EELJIIILKHB, MBEGGHCLOND, EDABGGPOJCI);
	}
};
