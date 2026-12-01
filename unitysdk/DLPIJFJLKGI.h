#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class JALEGGCJKDH;

#define DLPIJFJLKGI_EBMJHDMJBII_OFFSET UNITYSDK_OFFSET(0x19655110)
#define DLPIJFJLKGI_EDKFHKCLOEN_OFFSET UNITYSDK_OFFSET(0x19655150)
#define DLPIJFJLKGI_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x19655060)
#define DLPIJFJLKGI_OMJHMJIAAOD_OFFSET UNITYSDK_OFFSET(0x196551F0)
#define DLPIJFJLKGI_ONSTART_OFFSET UNITYSDK_OFFSET(0x19655020)
#define DLPIJFJLKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x19655100)

inline static constexpr unsigned int DLPIJFJLKGI_TypeDefinitionIndex = 83055;

class DLPIJFJLKGI : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPIJFJLKGI__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPIJFJLKGI_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPIJFJLKGI_JKCAIIFMMLP_OFFSET))(this);
	}

	static ::System::Void EBMJHDMJBII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLPIJFJLKGI_EBMJHDMJBII_OFFSET))();
	}

	::System::Void OMJHMJIAAOD(::JALEGGCJKDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JALEGGCJKDH*))((::PBYTE)hIl2Cpp + DLPIJFJLKGI_OMJHMJIAAOD_OFFSET))(this, PHHDCIKMJBO);
	}

	static ::System::Void EDKFHKCLOEN(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + DLPIJFJLKGI_EDKFHKCLOEN_OFFSET))(NPEBDKCKMOI);
	}
};
