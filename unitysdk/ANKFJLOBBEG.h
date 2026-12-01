#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIEEPLKMLPP.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class Object; }

#define ANKFJLOBBEG_IHBHECLBLGE_OFFSET UNITYSDK_OFFSET(0x14C4C940)
#define ANKFJLOBBEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4C930)

inline static constexpr unsigned int ANKFJLOBBEG_TypeDefinitionIndex = 78441;

class ANKFJLOBBEG : public ::PIEEPLKMLPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKFJLOBBEG__CTOR_OFFSET))(this);
	}

	::System::Void IHBHECLBLGE(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Object*))((::PBYTE)hIl2Cpp + ANKFJLOBBEG_IHBHECLBLGE_OFFSET))(this, AADBGMDGJPB, HNKPIJBBEMN);
	}
};
