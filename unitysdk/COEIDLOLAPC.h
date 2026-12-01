#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GACNKIGELEP.h"
#include "unitysdk/System/Object.h"

#define COEIDLOLAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F79620)

inline static constexpr unsigned int COEIDLOLAPC_TypeDefinitionIndex = 44390;

class COEIDLOLAPC : public ::System::Object
{
public:
	::System::Int32 AKJGFHHPLBA; // 0x10
	::System::Boolean NLBFNNEOGFE; // 0x14
	::System::Boolean PBIMCLJGJFE; // 0x15
	::System::Boolean JKEDEAGEOPD; // 0x16
	::System::Byte _padding0[0x1];
	::System::Int32 CHCEJEMEIBK; // 0x18
	::System::Int32 BFJOODJMLLA; // 0x1C
	::System::Int32 NBGGJBJJLNH; // 0x20
	::GACNKIGELEP HBJLOELCJFI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COEIDLOLAPC__CTOR_OFFSET))(this);
	}
};
