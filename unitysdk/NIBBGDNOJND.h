#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONKFDGNFHH.h"

class ALLBJJHGHED;
class MEJFIJJEECK;

#define NIBBGDNOJND_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x13586800)
#define NIBBGDNOJND_GMFNAEKNNGM_OFFSET UNITYSDK_OFFSET(0x135868F0)
#define NIBBGDNOJND_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x13586950)
#define NIBBGDNOJND_JNGGODCBOMA_OFFSET UNITYSDK_OFFSET(0x135869E0)
#define NIBBGDNOJND__CTOR_OFFSET UNITYSDK_OFFSET(0x13586690)

inline static constexpr unsigned int NIBBGDNOJND_TypeDefinitionIndex = 63501;

class NIBBGDNOJND : public ::IONKFDGNFHH
{
public:
	::MEJFIJJEECK* KOCCKNIMAJP; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + NIBBGDNOJND__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBBGDNOJND_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void GMFNAEKNNGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBBGDNOJND_GMFNAEKNNGM_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBBGDNOJND_HFCNJDJPENO_OFFSET))(this);
	}

	::System::Void JNGGODCBOMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBBGDNOJND_JNGGODCBOMA_OFFSET))(this);
	}
};
