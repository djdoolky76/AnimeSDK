#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"

#define OPNJEFFOHPP__CTOR_OFFSET UNITYSDK_OFFSET(0x116D3B30)

inline static constexpr unsigned int OPNJEFFOHPP_TypeDefinitionIndex = 62491;

class OPNJEFFOHPP
{
public:
	::System::Void _ctor(::System::Int32 GINIDFLOJFP, ::MoleMole::Vector2Int DKMPFCGALJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + OPNJEFFOHPP__CTOR_OFFSET))(this, GINIDFLOJFP, DKMPFCGALJJ);
	}
};
