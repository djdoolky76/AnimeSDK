#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

class MJLBMJLDPHG;

#define CANOLBNKHHK_DFDEKBKGLIA_OFFSET UNITYSDK_OFFSET(0x17BC0040)
#define CANOLBNKHHK_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x140350E0)
#define CANOLBNKHHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC0030)

inline static constexpr unsigned int CANOLBNKHHK_TypeDefinitionIndex = 42507;

class CANOLBNKHHK : public ::ENDALECDBKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANOLBNKHHK__CTOR_OFFSET))(this);
	}

	::System::Void GDHOAPHLNJN(::MJLBMJLDPHG* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MJLBMJLDPHG*))((::PBYTE)hIl2Cpp + CANOLBNKHHK_GDHOAPHLNJN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DFDEKBKGLIA(::MJLBMJLDPHG* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MJLBMJLDPHG*))((::PBYTE)hIl2Cpp + CANOLBNKHHK_DFDEKBKGLIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
