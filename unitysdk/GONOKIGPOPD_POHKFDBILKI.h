#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define GONOKIGPOPD_POHKFDBILKI_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1789EDC0)
#define GONOKIGPOPD_POHKFDBILKI_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1789EE60)
#define GONOKIGPOPD_POHKFDBILKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1789EDB0)

inline static constexpr unsigned int GONOKIGPOPD_POHKFDBILKI_TypeDefinitionIndex = 39712;

class GONOKIGPOPD_POHKFDBILKI : public ::System::Object
{
public:
	::EFOGHJBMEJN KPDLMMINOIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONOKIGPOPD_POHKFDBILKI__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::System::UInt32 NPEBDKCKMOI, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GONOKIGPOPD_POHKFDBILKI_APNCIOJFPAP_OFFSET))(this, NPEBDKCKMOI, KCOOENBJFGO);
	}

	::System::Void ODLFGIMHFDH(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GONOKIGPOPD_POHKFDBILKI_ODLFGIMHFDH_OFFSET))(this, NPEBDKCKMOI);
	}
};
