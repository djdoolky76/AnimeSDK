#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NMFHDAMIHKE_DDMBODAEFIK_LJDCGAOEEMF_OFFSET UNITYSDK_OFFSET(0x107E0560)
#define NMFHDAMIHKE_DDMBODAEFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x107E0550)

inline static constexpr unsigned int NMFHDAMIHKE_DDMBODAEFIK_TypeDefinitionIndex = 85562;

class NMFHDAMIHKE_DDMBODAEFIK : public ::System::Object
{
public:
	::System::Action* HMMHNAMDAFH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_DDMBODAEFIK__CTOR_OFFSET))(this);
	}

	::System::Void LJDCGAOEEMF(::System::Int32 BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_DDMBODAEFIK_LJDCGAOEEMF_OFFSET))(this, BAOFJNDGGCL);
	}
};
