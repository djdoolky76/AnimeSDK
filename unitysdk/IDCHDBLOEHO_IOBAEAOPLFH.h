#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFBHDJLLAKF;

#define IDCHDBLOEHO_IOBAEAOPLFH_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x18DEAA00)
#define IDCHDBLOEHO_IOBAEAOPLFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEA9F0)

inline static constexpr unsigned int IDCHDBLOEHO_IOBAEAOPLFH_TypeDefinitionIndex = 83682;

class IDCHDBLOEHO_IOBAEAOPLFH : public ::System::Object
{
public:
	::DFBHDJLLAKF* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_IOBAEAOPLFH__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 HMMLGNDMEKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_IOBAEAOPLFH_LECLCNDMCIE_OFFSET))(this, GJFHHEBPBIF, HMMLGNDMEKP);
	}
};
