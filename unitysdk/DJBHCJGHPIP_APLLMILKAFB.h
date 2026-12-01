#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define DJBHCJGHPIP_APLLMILKAFB_AOBOMJPPHAN_OFFSET UNITYSDK_OFFSET(0x1706CFD0)
#define DJBHCJGHPIP_APLLMILKAFB_MJDCCPPOKKO_OFFSET UNITYSDK_OFFSET(0x1706CFE0)
#define DJBHCJGHPIP_APLLMILKAFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1706CFC0)

inline static constexpr unsigned int DJBHCJGHPIP_APLLMILKAFB_TypeDefinitionIndex = 64637;

class DJBHCJGHPIP_APLLMILKAFB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_APLLMILKAFB__CTOR_OFFSET))(this);
	}

	::System::Void AOBOMJPPHAN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_APLLMILKAFB_AOBOMJPPHAN_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void MJDCCPPOKKO(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + DJBHCJGHPIP_APLLMILKAFB_MJDCCPPOKKO_OFFSET))(this, KGJJFADDCOI);
	}
};
