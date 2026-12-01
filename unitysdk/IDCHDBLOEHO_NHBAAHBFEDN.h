#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFBHDJLLAKF;

#define IDCHDBLOEHO_NHBAAHBFEDN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x11676B80)
#define IDCHDBLOEHO_NHBAAHBFEDN_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x11676B30)
#define IDCHDBLOEHO_NHBAAHBFEDN__CTOR_OFFSET UNITYSDK_OFFSET(0x11676B20)

inline static constexpr unsigned int IDCHDBLOEHO_NHBAAHBFEDN_TypeDefinitionIndex = 83683;

class IDCHDBLOEHO_NHBAAHBFEDN : public ::System::Object
{
public:
	::DFBHDJLLAKF* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_NHBAAHBFEDN__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_NHBAAHBFEDN_ODLFGIMHFDH_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Void APNCIOJFPAP(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 HMMLGNDMEKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IDCHDBLOEHO_NHBAAHBFEDN_APNCIOJFPAP_OFFSET))(this, GJFHHEBPBIF, HMMLGNDMEKP);
	}
};
