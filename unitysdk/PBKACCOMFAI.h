#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONKFDGNFHH.h"

class ALLBJJHGHED;
class GKFLDBECDDC;

#define PBKACCOMFAI_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x116E1DD0)
#define PBKACCOMFAI_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x116E2060)
#define PBKACCOMFAI__CTOR_OFFSET UNITYSDK_OFFSET(0x116E1D30)

inline static constexpr unsigned int PBKACCOMFAI_TypeDefinitionIndex = 45252;

class PBKACCOMFAI : public ::IONKFDGNFHH
{
public:
	::GKFLDBECDDC* ABHNOGICOHC; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + PBKACCOMFAI__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKACCOMFAI_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKACCOMFAI_HFCNJDJPENO_OFFSET))(this);
	}
};
