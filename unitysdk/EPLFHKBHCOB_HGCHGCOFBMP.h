#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EPLFHKBHCOB_HGCHGCOFBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x19A68720)

inline static constexpr unsigned int EPLFHKBHCOB_HGCHGCOFBMP_TypeDefinitionIndex = 51465;

class EPLFHKBHCOB_HGCHGCOFBMP : public ::System::Object
{
public:
	::System::Int32 DJKHHFLNAPM; // 0x10
	::System::Int32 ADNNPLHBGAC; // 0x14
	::System::Int32 FFMFNPANGLP; // 0x18
	::System::Int32 OMPFCHOHOFK; // 0x1C
	::System::Int32 KMCAADMLDPD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_HGCHGCOFBMP__CTOR_OFFSET))(this);
	}
};
